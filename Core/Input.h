#pragma once

#include "TYPES.h"

#include <SDL2/SDL.h>


class Input {
private:
    SDL_Event m_event;

public:
    Input();
    ~Input();
    // Возвращает очередь задач
    EQueue Update();

};
