#pragma once

#include "TYPES.h"
#include "Window.h"
#include "Input.h"


class Engine {
private:
    Window m_window;
    Input  m_input;

    EQueue m_queue;

    bool   m_work_after_closing_all_windows = false;

public:
    Engine();
    ~Engine();

    // Инициализация движка
    EStatus Init(int argc, char* argv[]);

    // Закрытие
    void Close();

    // Запуск движка
    void Run();

    // Обработка всей очереди задач
    void WorkQueue();

    // Возможность остановить нынешний поток на милисекунды
    void ThreadSleep(int ms);
};
