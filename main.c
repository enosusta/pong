#include "raylib.h"

int main(void)
{
    InitWindow(800, 450, "Pong");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        DrawRectangle(30, 175, 12, 100, WHITE);
        DrawRectangle(758, 175, 12, 100, WHITE);
        DrawCircle(400, 225, 8, WHITE);
        DrawLine(400, 0, 400, 450, GRAY);

        DrawFPS(10, 10);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}