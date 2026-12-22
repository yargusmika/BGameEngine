#include "Engine.h"

#include <SDL2/SDL.h>
#include <iostream>


Engine engine;
int main(int argc, char* argv[]) {
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        std::cerr << "Ошибка инициализации SDL: "
        << SDL_GetError() << '\n';
        return 1;
    }

    {
        Engine engine;
        engine.Init(argc, argv);
        engine.Run();
    } // Engine и его окна уничтожаются, SDL всё ещё работает

    SDL_Quit();
    return 0;
}
