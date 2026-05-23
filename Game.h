#ifndef GAME_H
#define GAME_H

#include "Field.h"

class Field;
class Game {
private:
    Field field;
    bool game_over;
public:
    Game();
    void run();
};

#endif
