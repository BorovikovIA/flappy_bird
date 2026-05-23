#include <iostream>
#include <ncurses.h>

#include "Game.h"

int main() {
    initscr();
    keypad(stdscr, TRUE);
    cbreak();
    noecho();

    Game game;
    game.run();

    endwin();
    return 0;
}
