#include "Text.hpp"

namespace RT::GE::Lib::SDL2::Graphic {

    Text::Text(
        Renderer &renderer,
        std::string text, Utils::Vector2<int> pos, Utils::Vector2<int> dim, SDL_Color color, std::string font
    ) : renderer(renderer) {
        this->text = text;
        this->color = color;
        this->font = TTF_OpenFont(font.c_str(), 84);
        if (this->font == NULL) {
            std::cerr << "Erreur lors de l'ouverture de la police : " << TTF_GetError() << std::endl;
            // throw PA::Error::InvalidArgument("Could not load font " + font, "Text::Text");
        }
        this->surface = TTF_RenderText_Blended(this->font, text.c_str(), color);
        this->dim = dim;
        this->pos = pos;
    }

    Text::~Text() {
        SDL_FreeSurface(this->surface);
        TTF_CloseFont(this->font);
    }

    void Text::draw() {
        SDL_Texture *texture = SDL_CreateTextureFromSurface(this->renderer.getRenderer(), this->surface);
        SDL_Rect rect = {this->pos.x, this->pos.y, this->dim.x, this->dim.y};
        SDL_RenderCopy(this->renderer.getRenderer(), texture, NULL, &rect);
        SDL_DestroyTexture(texture);
    }

    void Text::setText(std::string text) {
        this->text = text;
        SDL_FreeSurface(this->surface);
        this->surface = TTF_RenderText_Blended(this->font, text.c_str(), this->color);
    }

    std::string Text::getText() {
        return (this->text);
    }

    void Text::setColor(SDL_Color color) {
        this->color = color;
        SDL_FreeSurface(this->surface);
        this->surface = TTF_RenderText_Blended(this->font, this->text.c_str(), this->color);
    }

    SDL_Color Text::getColor() {
        return (this->color);
    }

    void Text::setPos(Utils::Vector2<int> pos) {
        this->pos = pos;
    }

}
