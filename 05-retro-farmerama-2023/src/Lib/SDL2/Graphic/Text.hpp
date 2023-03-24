#ifndef __FM_SDL2_GRAPHIC_TEXT_HPP__
    #define __FM_SDL2_GRAPHIC_TEXT_HPP__

    #include <string>
    #include <memory>
    #include <SDL2/SDL.h>
    #include <SDL2/SDL_ttf.h>

    #include "SDL2Namespace.hpp"
    #include "SDL2/Renderer.hpp"
    #include "Drawable.hpp"
    #include "types.hpp"

namespace FM::SDL2 {
    class Text : public Drawable {
        private:
            std::string text = "";
            std::string fontPath = "res/fonts/arial.ttf";
            struct RGBA color = {0, 0, 0, 255};
            SDL_Texture *texture = nullptr;
            SDL_Surface *surface = nullptr;
            TTF_Font *font = nullptr;
            std::size_t size = 16;
            struct pos2<int> pos = {0, 0};

        public:
            Text(std::shared_ptr<Renderer> renderer, std::string text);
            Text(Text const &other);

            void draw();

            void setFont(std::string fontPath);
            void setText(std::string text);
            std::string getText() const;
    };
};

#endif