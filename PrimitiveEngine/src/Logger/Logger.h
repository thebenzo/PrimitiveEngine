#pragma once

#include <string>
#include <vector>

enum LogType
{
	Error, Warning, Info
};

struct LogEntry
{
	LogType type;
	std::string message;

	LogEntry(LogType type, const std::string& message)
		: type(type), message(message)
	{
	}
};

class Logger
{
public:
	static void Log(const std::string& message);
	static void LogError(const std::string& message);
	static void LogWarning(const std::string& message);

private:
	static std::string GetNowDateTimeString();

private:
	static std::vector<LogEntry> logs;
};
