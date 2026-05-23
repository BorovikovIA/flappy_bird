#ifndef FIELD_H
#define FIELD_H

#include "Bird.h"
#include "Pipe.h"
#include <vector>
#include <string>

class Bird;
class Pipe;
class Field {
private:
    int height;
    int width;
    int gap_size;
    Bird bird;
    std::vector<Pipe> pipes;
    std::vector<std::string> field;
    int score;

    void generatePipe();
    void clean();
public:
    Field(int height, int width, int gap_size);
    void initField();
    void updatePipes();
    void draw();
    int get_score();
    bool checkCollision();
    void birdFall();
    void birdFly();
};

#endif
