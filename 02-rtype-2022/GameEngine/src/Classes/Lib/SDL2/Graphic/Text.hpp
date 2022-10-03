#ifndef __LIB_SDL2_TEXT_HPP__
    #define __LIB_SDL2_TEXT_HPP__

    #include "Lib/SDL2Namespace.hpp"
    #include "Lib/SDL2/Graphic/Renderer.hpp"
    #include "Utils/Vector2.hpp"
    #ifdef _WIN32
        #include <SDL.h>
        #include <SDL_ttf.h>
    #else
        #include <SDL2/SDL.h>
        #include <SDL2/SDL_ttf.h>
    #endif

class RT::GE::Lib::SDL2::Graphic::Text {

    private:
    Renderer &renderer;
    TTF_Font *font;
    SDL_Surface *surface;
    SDL_Color color;
    Utils::Vector2<int> pos, dim;
    std::string text;

    public:
    Text(
        Renderer &renderer,
        std::string text,
        Utils::Vector2<int> pos,
        Utils::Vector2<int> dim,
        SDL_Color color={255, 255, 255, 255},
        std::string font="assets/font/arial.ttf"
    );
    ~Text();
    void draw();
    void setColor(SDL_Color color);
    SDL_Color getColor();
    void setText(std::string text);
    std::string getText();
    void setPos(Utils::Vector2<int> pos);

};

#endif