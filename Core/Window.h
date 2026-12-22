#pragma once

#include "TYPES.h"

#include <SDL2/SDL.h>


class Window {
private:
    bool        m_is_running = false;
    SDL_Window* m_window     = nullptr;

public:
    Window();
    ~Window();

    EStatus Init(int width = 800, int height = 600);
    void    Close();

    bool    IsRunning();
};
