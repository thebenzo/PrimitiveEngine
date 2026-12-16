#include "./Game/Game.h"
#include "./Logger/Logger.h"

int main(int argc, char* argv[])
{
	Logger::Log("Hello, PrimitiveEngine! ;)");

	Game game(1200, 800);

	game.Initialize();
	game.Run();
	game.Destroy();

	return 0;
}
