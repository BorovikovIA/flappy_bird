#ifndef PIPE_H
#define PIPE_H

class Pipe {
private:
    int x;
    int gap_height;
public:
    Pipe(int x, int gap_height);
    int get_x() const;
    int get_gap_height() const;
    void shift();
};

#endif
