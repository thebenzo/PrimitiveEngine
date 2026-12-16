#include <iostream>
#include <chrono>
#include "Logger.h"

std::vector<LogEntry> Logger::logs;

void Logger::Log(const std::string& message)
{
	std::string logMessage = "[" + GetNowDateTimeString() + "] - " + message;

	logs.emplace_back(Info, logMessage);

	std::cout << "\033[34m" << logMessage << "\033[0m" << std::endl;
}

void Logger::LogError(const std::string& message)
{
	std::string logMessage = "[" + GetNowDateTimeString() + "] - " + message;

	logs.emplace_back(Error, logMessage);

	std::cout << "\033[31m" << logMessage << "\033[0m" << std::endl;
}

void Logger::LogWarning(const std::string& message)
{
	std::string logMessage = "[" + GetNowDateTimeString() + "] - " + message;

	logs.emplace_back(Warning, logMessage);

	std::cout << "\033[33m" << logMessage << "\033[0m" << std::endl;
}

std::string Logger::GetNowDateTimeString()
{
	std::string output(30, '\0');
	std::time_t now = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
	std::strftime(&output[0], output.size(), "%D %T", std::localtime(&now));

	return output;
}
