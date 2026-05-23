#include "Field.h"
#include "Bird.h"
#include "Pipe.h"

#include <ncurses.h>
#include <random>
#include <iostream>

Field::Field(int height, int width, int gap_size)
    : height(height)
    , width(width)
    , gap_size(gap_size)
    , bird(height / 2)
    , score(0)
{ };

void Field::initField() {
    field.resize(height, std::string(width, ' '));
};

void Field::generatePipe() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, height - gap_size - 1);
    Pipe pipe(width - 1, dist(gen));
    pipes.push_back(pipe);
};

void Field::updatePipes() {
    for (auto& pipe : pipes) {
        pipe.shift();
    };

    if (!pipes.empty() && pipes[0].get_x() < 0) {
        pipes.erase(pipes.begin());
        score++;
    };

    if (pipes.empty() || pipes.back().get_x() < width - 15) {
        this->generatePipe();
    };
};

void Field::clean() {
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            field[y][x] = ' ';
        };
    };
};

void Field::draw() {
    clear();
    this->clean();

    if (bird.get_y() >= 0 && bird.get_y() < height) {
        field[bird.get_y()][0] = '0';
    };

    for (const auto& pipe : pipes) {
        int x = pipe.get_x();
        int gap_height = pipe.get_gap_height();
        if (x >= 0 && x < width) {
            for (int y = 0; y < gap_height; y++) {
                field[y][x] = '|';
            };
            for (int y = gap_height + gap_size; y < height; y++) {
                field[y][x] = '|';
            };
        };
    };

    printw("FLAPPY BIRD 1.0\n");
    printw("Press SPASE for jump\n");
    printw("Press Q for exit\n");

    printw("+");
    for (int x = 0; x < width; x++) printw("-");
    printw("+\n");

    for (int y = 0; y < height; y++) {
        printw("|");
        for (int x = 0; x < width; x++) {
            addch(field[y][x]);
        }
        printw("|\n");
    };

    printw("+");
    for (int x = 0; x < width; x++) printw("-");
    printw("+\n");

    printw("Score: %d", score);
    printw("\n");
};

int Field::get_score() {
    return score;
};

bool Field::checkCollision() {
    int y = bird.get_y();

    if (y <= 0 || y >= height - 1) {
        return true;
    };

    for (const auto& pipe : pipes) {
        if (pipe.get_x() == 0) {
            int gap_height = pipe.get_gap_height();
            if (y < gap_height || y >= gap_height + gap_size) {
                return true;
            };
        };
    };

    return false;
};

void Field::birdFall() {
    bird.fall();
};

void Field::birdFly() {
    bird.fly();
};
