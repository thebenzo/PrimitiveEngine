#include <iostream>
#include "Game.h"

int main(int argc, char* argv[])
{
	std::cout << "Hello, PrimitiveEngine! ;)" << std::endl;

	Game game;

	game.Initialize();
	game.Run();
	game.Destroy();

	return 0;
}
