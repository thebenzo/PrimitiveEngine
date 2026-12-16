#pragma once

struct SDL_Window;
struct SDL_Renderer;

class Game
{
public:
	Game();
	Game(int width, int height);
	~Game() = default;

public:
	void Initialize();
	void Run();
	void Destroy();

private:
	void ProcessInput();
	void Update();
	void Render();

private:
	bool isRunning;

	int width;
	int height;

	float previousFrameTime;

	SDL_Window* window;
	SDL_Renderer* renderer;
};
