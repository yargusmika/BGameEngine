#include "Window.h"

#include <iostream>

Window::Window() {

}

Window::~Window() {
}

EStatus Window::Init(int width, int height) {
    if (IsRunning()) {
        return EStatus::Processed;
    }

    // Инициализация видеоподсистемы SDL
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        std::cerr << "Ошибка инициализации SDL: " << SDL_GetError() << std::endl;
        return EStatus::False;
    }

    // Создание окна
    m_window = SDL_CreateWindow(
        "Окно SDL2",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        width,
        height,
        SDL_WINDOW_SHOWN
    );

    if (!m_window) {
        std::cerr << "Ошибка создания окна: " << SDL_GetError() << std::endl;
        SDL_Quit();
        return EStatus::False;
    }

    m_is_running = true;
    return EStatus::True;
}
bool Window::IsRunning() {
    return m_is_running;
}

void Window::Close() {
    m_is_running = false;
    SDL_DestroyWindow(m_window);
}
