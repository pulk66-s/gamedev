#include "Rect.hpp"

namespace FM::SDL2 {
    Rect::Rect(std::shared_ptr<FM::SDL2::Renderer> renderer, struct rect<int> dimensions, struct RGBA rcolor)
    : Drawable(renderer)
    {
        this->renderer = renderer;
        this->dim(dimensions);
        this->color(rcolor);
    }

    Rect::Rect(Rect const &other)
    : Drawable(other.renderer)
    {
        this->dim(other.dimensions);
        this->color(other.rcolor);
    }

    Rect::~Rect()
    {
    }

    void Rect::draw()
    {
        SDL_SetRenderDrawColor(
            this->renderer->get(),
            this->rcolor.r, this->rcolor.g, this->rcolor.b, this->rcolor.a
        );
        SDL_RenderFillRect(this->renderer->get(), &this->r);
    }

    void Rect::dim(struct rect<int> dimensions)
    {
        this->dimensions = dimensions;
        this->r.x = dimensions.pos.x;
        this->r.y = dimensions.pos.y;
        this->r.w = dimensions.dim.w;
        this->r.h = dimensions.dim.h;
    }

    struct rect<int> Rect::dim()
    {
        return this->dimensions;
    }

    void Rect::color(struct RGBA rcolor)
    {
        this->rcolor = rcolor;
    }

    struct RGBA Rect::color()
    {
        return this->rcolor;
    }
};