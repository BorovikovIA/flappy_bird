#ifndef BIRD_H
#define BIRD_H

class Bird {
private:
    int y_bird;
public:
    Bird(int height);
    int get_y();
    void fly();
    void fall();
};

#endif
