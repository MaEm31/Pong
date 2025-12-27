#include "PlayerBar.h"

PlayerBar::PlayerBar(Player player) : player {player} {
    if (player != Player::ONE) {
        posX = GetScreenWidth() - 50;
    }
}
void PlayerBar::Move() {
    switch (player) {
    case Player::ONE:
        if (IsKeyDown(KEY_W))
            posY -= speed;
        if (IsKeyDown(KEY_S))
            posY += speed;
        break;
    case Player::TWO:
        if (IsKeyDown(KEY_UP))
            posY -= speed;
        if (IsKeyDown(KEY_DOWN))
            posY += speed;
        break;
    default:
        break;
    }
    //checking limits
    if (posY < 0)
        posY = 0;
    if (posY + height > GetScreenHeight())
        posY = GetScreenHeight() - height;
    
}