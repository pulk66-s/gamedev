#include "Text.hpp"

namespace FM::SDL2 {
    Text::Text(std::shared_ptr<Renderer> renderer, std::string text)
    : Drawable(renderer)
    {
        this->setText(text);
    }

    Text::Text(Text const &other)
    : Drawable(other.renderer)
    {
        this->setText(other.getText());
    }

    void Text::setText(std::string text)
    {
        this->text = text;
    }

    std::string Text::getText() const
    {
        return this->text;
    }

    void Text::draw()
    {
        this->surface = TTF_RenderText_Solid(this->font, this->text.c_str(), {this->color.r, this->color.g, this->color.b, this->color.a});
        this->texture = SDL_CreateTextureFromSurface(this->renderer->get(), this->surface);
        SDL_FreeSurface(this->surface);
        SDL_RenderCopy(this->renderer->get(), this->texture, NULL, NULL);
        SDL_DestroyTexture(this->texture);
    }

    void Text::setFont(std::string fontPath)
    {
        this->fontPath = fontPath;
        this->font = TTF_OpenFont(this->fontPath.c_str(), this->size);
    }
}