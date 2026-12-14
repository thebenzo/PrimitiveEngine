#include <iostream>
#include <SDL.h>
#include <SDL_image.h>
#include <glm/glm.hpp>
#include "Game.h"

Game::Game()
	: isRunning(false), window(nullptr), renderer(nullptr), width(1200), height(700), previousFrameTime(0)
{
}

Game::Game(int width, int height)
	: isRunning(false), window(nullptr), renderer(nullptr), width(width), height(height), previousFrameTime(0)
{
}

void Game::Initialize()
{
	if (SDL_Init(SDL_INIT_EVERYTHING) != 0)
	{
		std::cerr << "Failed to initialize SDL!" << std::endl;
		return;
	}

	window = SDL_CreateWindow("Primitive Engine", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 1200, 720, SDL_WINDOW_RESIZABLE);

	if (!window)
	{
		std::cerr << "Failed to create SDL window!" << std::endl;
		return;
	}

	renderer = SDL_CreateRenderer(window, -1, 0);

	if (!renderer)
	{
		std::cerr << "Failed to create SDL renderer!" << std::endl;
		return;
	}

	isRunning = true;
}

void Game::Run()
{
	while (isRunning)
	{
		ProcessInput();
		Update();
		Render();
	}
}

void Game::Destroy()
{
	SDL_DestroyRenderer(renderer);
	SDL_DestroyWindow(window);
	
	SDL_Quit();
}

void Game::ProcessInput()
{
	SDL_Event event;

	while (SDL_PollEvent(&event))
	{
		switch (event.type)
		{
		case SDL_QUIT:
			isRunning = false;
			break;

		case SDL_KEYDOWN:
			if (event.key.keysym.sym == SDLK_ESCAPE)
			{
				isRunning = false;
				break;
			}

			if (event.key.keysym.sym == SDLK_f)
			{
				SDL_SetWindowFullscreen(window, SDL_WINDOW_FULLSCREEN);
			}
		}
	}
}

glm::vec2 startPos = { 20, 20 };
glm::vec2 velocity = { 100, 0 };

void Game::Update()
{
	float deltaTime = (SDL_GetTicks() - previousFrameTime) / 1000.0;

	previousFrameTime = SDL_GetTicks();

	startPos.x += velocity.x * deltaTime;
	startPos.y += velocity.y * deltaTime;
}

void Game::Render()
{
	SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
	SDL_RenderClear(renderer);

	SDL_Surface* surface = IMG_Load("./assets/sprites/cell_1.png");
	SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);

	SDL_FreeSurface(surface);

	SDL_Rect destRect = { startPos.x, startPos.y, 32, 32 };

	SDL_RenderCopy(renderer, texture, nullptr, &destRect);

	SDL_DestroyTexture(texture);

	SDL_RenderPresent(renderer);
}
