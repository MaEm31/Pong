#ifndef _BAR_H_
#define _BAR_H_
#include <raylib.h>
class Bar {
protected:
    const int height, width, speed;
    int posY, posX;
public:
    Bar();
    void draw() const;
    Rectangle hitbox() const;
};

#endif