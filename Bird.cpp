#include "Bird.h"

Bird::Bird(int height)
    : y_bird(height)
{ };

int Bird::get_y() {
    return y_bird;
};

void Bird::fly() {
    y_bird -= 2;
};

void Bird::fall() {
    y_bird += 1;
};
