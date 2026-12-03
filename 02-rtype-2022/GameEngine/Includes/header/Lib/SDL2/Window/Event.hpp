#ifndef __RT_GAMEENGINE_LIB_SDL2_EVENT_HPP__
    #define __RT_GAMEENGINE_LIB_SDL2_EVENT_HPP__

    #include "Lib/SDL2Namespace.hpp"
    #include "Utils/Vector2.hpp"
    #ifdef _WIN32
        #include <SDL.h>
    #else
        #include <SDL2/SDL.h>
    #endif


class RT::GE::Lib::SDL2::Window::Event {
    private:
    SDL_Event event;
    bool isQuitEvent = false;
    bool isClickEvent = false;
    Utils::Vector2<int> clickPosition = {0, 0};

    public:
    Event();
    void poll();
    bool isQuit();
    bool isClick();
    bool isRightClick();
    bool isRelease();
    bool isKeyPressed(SDL_Scancode key);
    bool isKeyReleased(SDL_Scancode key);
    Utils::Vector2<int> getClickPosition();
    Utils::Vector2<int> getMousePosition();
};

#endif