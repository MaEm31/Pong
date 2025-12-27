#include <raylib.h>
#include "PlayerBar.h"
#include "Ball.h"


int main() {
    int p1Score {0};
    int p2Score {0};
    const int ScreenWidth {1600};
    const int  ScreenHeight {800};
    InitWindow(ScreenWidth, ScreenHeight, "Pong");
    SetTargetFPS(60);
    PlayerBar player1(Player::ONE);
    PlayerBar player2(Player::TWO);
    Ball ball;
    while (!WindowShouldClose()) {
        //event handling & position update
        ball.update();
        player1.Move();
        player2.Move();
        if (CheckCollisionCircleRec(ball.position(), ball.getRad(), player1.hitbox()))
            ball.switchDirX();
        if (CheckCollisionCircleRec(ball.position(), ball.getRad(), player2.hitbox()))
            ball.switchDirX();
        // score check
        switch (ball.score()) {
        case Player::ONE:
            p1Score++;
            break;
        case Player::TWO:
            p2Score++;
            break;
        default:
            break;
        }
        // drawing objects
        BeginDrawing();
        ClearBackground(Color {20, 160, 133, 255});
        DrawRectangle(ScreenWidth/2, 0, ScreenWidth/2, ScreenHeight, Color {38, 185, 154, 255});
        DrawLine(ScreenWidth/2, 0, ScreenWidth/2, ScreenHeight, WHITE);
        DrawCircle(ScreenWidth/2, ScreenHeight/2, 200, Color {129, 204, 184, 255});
        ball.draw();
        player1.draw();
        player2.draw();
        DrawText(TextFormat("%i", p1Score), ScreenWidth/4 - 20, 20, 80, WHITE);
                DrawText(TextFormat("%i", p2Score), 3 * ScreenWidth/4 - 20, 20, 80, WHITE);
        EndDrawing();
    }
    CloseWindow();
    
    
}