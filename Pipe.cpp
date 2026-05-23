#include "Pipe.h"

Pipe::Pipe(int x, int gap_height)
    : x(x)
    , gap_height(gap_height)
{ };

int Pipe::get_x() const {
    return x;
};

int Pipe::get_gap_height() const {
    return gap_height;
};

void Pipe::shift() {
    x--;
};
