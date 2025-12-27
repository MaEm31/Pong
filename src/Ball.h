#ifndef _BALL_H_
#define _BALL_H_
#include <raylib.h>
#include "Utilities.h"
class Ball {
protected:
    int posX, posY;
    int speedX, speedY;
    const float radius;
public:
    Ball();
    void draw() const;
    void update();
    float getRad() const;
    Vector2 position() const;
    void switchDirX();
    void reset();
    Player score();
};


#endif