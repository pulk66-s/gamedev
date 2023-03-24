#ifndef __FM_SDL2_GRAPHIC_RECT_HPP__
    #define __FM_SDL2_GRAPHIC_RECT_HPP__
    
    #include "SDL2Namespace.hpp"
    #include "types.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Graphic/Drawable.hpp"
    #include <SDL2/SDL.h>
    #include <memory>

namespace FM::SDL2 {
    class Rect : public Drawable {
        private:
            SDL_Rect r;
            struct RGBA rcolor;
            struct rect<int> dimensions;

        public:
            Rect(std::shared_ptr<FM::SDL2::Renderer> renderer, struct rect<int> dimensions, struct RGBA rcolor = {255, 255, 255, 255});
            Rect(Rect const &other);
            ~Rect();

            void draw();

            void dim(struct rect<int> dimensions);
            void pos(struct rect<int> pos);
            struct rect<int> pos();
            struct rect<int> dim();
            void color(struct RGBA color);
            struct RGBA color();
    };
};

#endif