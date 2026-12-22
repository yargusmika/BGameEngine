#pragma once

#include <string>
#include <vector>
#include <cstdint>

// Вспомогательный класс для методов, отрицание/работает/всеотлично
enum class EStatus : uint8_t {
    False     = 0,
    Processed = 1,
    True      = 2
};






// Элемент очереди
class EQueueElement {
private:
    // Для кого сообщение
    std::string m_title;
    // Какое сообщение
    std::string m_text;

public:
    EQueueElement() = default;

    void SetText(const std::string title, const std::string text) {
        m_title = title;
        m_text  = text;
    }

    std::string GetTitle() {
        return m_title;
    }

    std::string GetText() {
        return m_text;
    }
};


// Очередь решений
class EQueue {
private:
    std::vector<EQueueElement> m_queue;

public:
    EQueue() = default;

    // Добавить элемент по заголовку и тексту
    void AddElement(const std::string title, const std::string text) {
        EQueueElement el;
        el.SetText(title, text);
        m_queue.push_back(el);
    }

    // Добавить элемент
    void AddElement(EQueueElement& obj) {
        m_queue.push_back(obj);
    }

    // Переложить из нынешней очереди, в нужную очередь
    EStatus ChangeQueue(EQueue& main) {
        if (m_queue.empty()) {
            return EStatus::False;
        }

        for (auto& obj : m_queue) {
            main.AddElement(obj);
        }

        return EStatus::True;
    }

    // Отчистка всей очереди
    void Clear() {
        m_queue.clear();
    }

    // Получить очередь как vector
    std::vector<EQueueElement> GetVector() {
        return m_queue;
    }
};
