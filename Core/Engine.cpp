#include "Engine.h"
#include "TYPES.h"

#include <chrono>
#include <thread>


Engine::Engine() {

}

Engine::~Engine() {
    Close();
}

EStatus Engine::Init(int argc, char *argv[]) {
    if (m_window.IsRunning()) {
        return EStatus::Processed;
    }
    m_window.Init(700, 500);
    return EStatus::True;
}

void Engine::Close() {
    m_window.Close();

}

void Engine::Run() {
    while (m_window.IsRunning()) {
        EQueue tmp_queue = m_input.Update();
        tmp_queue.ChangeQueue(m_queue);

        WorkQueue();


        // Небольшая задержка, чтобы не нагружать процессор на 100%
        ThreadSleep(16);
    }
}

void Engine::WorkQueue() {
    // Обрабатываем
    for (auto& el : m_queue.GetVector()) {
        auto title = el.GetTitle();
        auto text = el.GetText();

        if (title == "window") {
            if (text == "close") {
                m_window.Close();
            }
        }
    }
    // Отчищаем
    m_queue.Clear();

}

void Engine::ThreadSleep(int ms) {
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}
