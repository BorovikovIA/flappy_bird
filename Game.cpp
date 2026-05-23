#include "Field.h"
#include "Game.h"

#include <iostream>
#include <thread>
#include <chrono>
#include <ncurses.h>

Game::Game()
    : field(10, 30, 3)
    , game_over(false)
{
    field.initField();
};

void Game::run() {
    field.draw();
    printw("Press any button for start\n");
    getch();
    nodelay(stdscr, TRUE);
    while (!game_over) {
        char key = getch();
        if (key == 'q' || key == 'Q') {
            break;
        } else if (key == ' ') {
            field.birdFly();
        };

        field.birdFall();
        field.updatePipes();
        game_over = field.checkCollision();
        field.draw();

        std::this_thread::sleep_for(std::chrono::milliseconds(300));
    };

    nodelay(stdscr, FALSE);
    printw("Game Over! Final Score: %d", field.get_score());
    printw("\n");
    while (true) {
        char key = getch();
        if (key == 'q' || key == 'Q') {
            break;
        };
    };
};
