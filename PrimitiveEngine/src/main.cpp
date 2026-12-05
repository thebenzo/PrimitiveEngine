#include <iostream>

#include "SDL.h"
#include "SDL_image.h"
#include "SDL_ttf.h"
#include "SDL_mixer.h"
#include "sol/sol.hpp"
#include "glm/glm.hpp"

int main(int argc, char* argv[])
{
	SDL_Init(SDL_INIT_EVERYTHING);

	sol::state lua;
	lua.open_libraries(sol::lib::base);

	glm::vec2 velocity = glm::vec2(0.5f, -1.0f);

	std::cout << "Hello, PrimitiveEngine! ;)" << std::endl;
	std::cin.get();

	return 0;
}
