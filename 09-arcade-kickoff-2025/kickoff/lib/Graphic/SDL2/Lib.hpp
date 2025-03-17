#pragma once

#include "src/Graphic/IDisplayModule.hpp"
#include <SDL2/SDL.h>
#include <iostream>

class SDL2Lib : public IDisplayModule {
public:
    SDL2Lib() {
    
    }

    void init() {
        if (SDL_Init(SDL_INIT_VIDEO) != 0) {
            return;
        }
        this->window = SDL_CreateWindow("SDL2 Window",
            SDL_WINDOWPOS_CENTERED,
            SDL_WINDOWPOS_CENTERED,
            800, 600,
            SDL_WINDOW_SHOWN
        );
        if (!this->window) {
            SDL_Quit();
            return;
        }
        this->renderer = SDL_CreateRenderer(this->window, -1, SDL_RENDERER_ACCELERATED);
    }

    std::vector<char> getInput() const {
        SDL_Event event;
        std::vector<char> input = {};

        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                return {127};
            }
            if (event.type == SDL_KEYDOWN && event.key.keysym.sym >= SDLK_a && event.key.keysym.sym <= SDLK_z) {
                input.push_back(event.key.keysym.sym);
            }
        }
        return input;
    }

    void drawRectangle(int x, int y, int width, int height, int color) {
        SDL_Rect rect = {x, y, width, height};

        SDL_SetRenderDrawColor(this->renderer, (color >> 16) & 0xFF, (color >> 8) & 0xFF, color & 0xFF, 255);
        SDL_RenderFillRect(this->renderer, &rect);
    }

    void clear() {
        SDL_SetRenderDrawColor(this->renderer, 0, 0, 0, 255);
        SDL_RenderClear(this->renderer);
    }

    void close() {
        this->open = false;
    }

    void destroy() {
        SDL_DestroyRenderer(this->renderer);
        SDL_DestroyWindow(this->window);
        SDL_Quit();
    }

    void display() {
        if (!this->open) {
            return;
        }
        SDL_RenderPresent(this->renderer);
    }

    bool isOpen() const {
        return this->open;
    }

    std::string getName() const {
        return "SDL2";
    }

    void drawImage(const std::string &path, int x, int y) {
        SDL_Surface *surface = SDL_LoadBMP(path.c_str());

        if (!surface) {
            return;
        }
        SDL_Texture *texture = SDL_CreateTextureFromSurface(this->renderer, surface);
        if (!texture) {
            return;
        }
        SDL_Rect rect = {x, y, surface->w, surface->h};
        SDL_RenderCopy(this->renderer, texture, NULL, &rect);
        SDL_DestroyTexture(texture);
        SDL_FreeSurface(surface);
    }

    int getWidth() const {
        int width;

        SDL_GetWindowSize(this->window, &width, nullptr);
        return width;
    }

    int getHeight() const {
        int height;

        SDL_GetWindowSize(this->window, nullptr, &height);
        return height;
    }

private:
    bool open = true;
    SDL_Window *window;
    SDL_Renderer *renderer;
};
