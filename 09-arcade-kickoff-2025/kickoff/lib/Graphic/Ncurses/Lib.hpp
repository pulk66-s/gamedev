#pragma once

#include "src/Graphic/IDisplayModule.hpp"
#include <ncurses.h>
#include <iostream>

class NcurseLib : public IDisplayModule {
public:
    NcurseLib() {
    }

    void init() {
        initscr();
        curs_set(0);
    }

    void destroy() {
    }

    void display() {
        refresh();
    }

    bool isOpen() const {
        return this->open;
    }

    void close() {
        this->open = false;
    }

    void clear() {
        erase();
    }

    void drawRectangle(int x, int y, int width, int height, int color) {
        x /= 10;
        y /= 10;

        mvwprintw(stdscr, y, x, color == 0xFF0000 ? "X" : "O");
    }

    std::vector<char> getInput() const {
        std::vector<char> input;
        int ch = getch();

        if (ch == ERR)
            return input;

        input.push_back(ch);
        return input;
    }

    std::string getName() const {
        return "ncurse";
    }

    int getWidth() const {
        return COLS;
    }

    int getHeight() const {
        return LINES;
    }

private:
    bool open = true;
};
