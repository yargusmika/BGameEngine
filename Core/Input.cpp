#include "Input.h"
#include "TYPES.h"


Input::Input() {

}

Input::~Input() {

}

EQueue Input::Update() {
    EQueue queue;

    while (SDL_PollEvent(&m_event)) {
        if (m_event.type == SDL_QUIT) {
            queue.AddElement("window", "close");
        }
    }

    return queue;
}
