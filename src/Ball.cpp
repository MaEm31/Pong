#include "Ball.h"

Ball::Ball() : posX {GetScreenWidth()/2}, posY {GetScreenHeight()/2},
    speedX {7}, speedY {7}, radius{30} {
}

void Ball::draw() const{
    DrawCircle(posX, posY, radius, Color {243, 213, 91, 255});
}

void Ball::update() {
    posX += speedX;
    posY+= speedY;

    if (posY + radius >= GetScreenHeight() || posY - radius <= 0)
        speedY *= -1;
    if (posX + radius >= GetScreenWidth() || posX - radius <= 0)
        speedX *= -1;
}

void Ball::switchDirX() {
    speedX *= -1;
}

float Ball::getRad() const {
    return static_cast<float>(radius);
}
Vector2 Ball::position() const {
    return {static_cast<float> (posX),static_cast<float> (posY)};
}

void Ball::reset() {
    posX = GetScreenWidth()/2;
    posY = GetScreenHeight()/2;
    int speed_choices[2] {-1, 1};
    speedX *= speed_choices[GetRandomValue(0,1)];
    speedY *= speed_choices[GetRandomValue(0,1)];
}

Player Ball::score() {
    if (posX + radius >= GetScreenWidth()) {
        this -> reset();
        return Player::ONE;
    }
    if (posX - radius <= 0){
        this -> reset();
        return Player::TWO;
        
    }
    return Player::NONE;
    
}