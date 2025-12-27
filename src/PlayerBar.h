#ifndef _PLAYERBAR_H_
#define _PLAYERBAR_H_
#include "Bar.h"
#include "Utilities.h"
class PlayerBar: public Bar {
protected:
    Player player;
public:
    //Implementar un constructor
    PlayerBar(Player player = Player::ONE);
    void Move();

};

#endif