#include "Bar.h"

Bar::Bar() : height {140}, width {30}, speed {5}, 
        posY {(GetScreenHeight()-height)/2}, posX {20} {
}
void Bar::draw() const {
    DrawRectangleRounded(this->hitbox(), 0.8, 0, WHITE);
}

Rectangle Bar::hitbox() const {
    return {
        static_cast<float> (posX), static_cast<float> (posY), //left upper corner position
        static_cast<float> (width), static_cast<float> (height) //dimensions
    };
}
