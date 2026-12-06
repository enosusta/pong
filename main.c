#include "raylib.h"

typedef enum {
    READY,
    PLAYING,
    GAMEOVER
} GameState;

int main(void)
{
    InitWindow(800, 450, "Pong");
    SetTargetFPS(60);

    float ballX = 400.0f;
    float ballY = 125.0f;

    float ballVX = 400.0f;
    float ballVY = 300.0f;

    float ballRadius = 8.0f;

    float leftY = 175.0f;
    float rightY = 175.0f;
    float paddleSpeed = 300.0f;

    int leftScore = 0;
    int rightScore = 0;

    GameState state = READY;

    const int winningScore = 5;

    // ゲームループ

    while (!WindowShouldClose())
    {
        switch (state)
        {
            case READY:
                if (IsKeyPressed(KEY_SPACE))
                    state = PLAYING;
                break;

            case PLAYING:
                float dt = GetFrameTime();

                // ボールの移動

                ballX += ballVX * dt;
                ballY += ballVY * dt;

                if (ballY - ballRadius <= 0)
                {
                    ballY = ballRadius;
                    ballVY = -ballVY;
                }

                if (ballY + ballRadius >= 450)
                {
                    ballY = 450 - ballRadius;
                    ballVY = -ballVY;
                }

                // パドルの移動

                if (IsKeyDown(KEY_W))
                    leftY -= paddleSpeed * dt;

                if (IsKeyDown(KEY_S))
                    leftY += paddleSpeed * dt;

                if (IsKeyDown(KEY_UP))
                    rightY -= paddleSpeed * dt;

                if (IsKeyDown(KEY_DOWN))
                    rightY += paddleSpeed * dt;

                if (leftY < 0)
                    leftY = 0;

                if (leftY > 350)
                    leftY = 350;

                if (rightY < 0)
                    rightY = 0;

                if (rightY > 350)
                    rightY = 350;

                // ボールとパドルの衝突判定

                Vector2 ballPosition = {ballX, ballY};

                Rectangle leftPaddle = {30, leftY, 12, 100};
                Rectangle rightPaddle = {758, rightY, 12, 100};

                if (ballVX < 0 &&
                    CheckCollisionCircleRec(ballPosition, ballRadius, leftPaddle))
                {
                    ballX = 42 + ballRadius;
                    ballVX = -ballVX;
                }

                if (ballVX > 0 &&
                    CheckCollisionCircleRec(ballPosition, ballRadius, rightPaddle))
                {
                    ballX = 758 - ballRadius;
                    ballVX = -ballVX;
                }

                if (ballX + ballRadius < 0)
                {
                    rightScore++;

                    ballX = 400.0f;
                    ballY = 225.0f;
                    ballVX = 400.0f;
                    ballVY = 300.0f;
                }
                else if (ballX - ballRadius > 800)
                {
                    leftScore++;

                    ballX = 400.0f;
                    ballY = 225.0f;
                    ballVX = -400.0f;
                    ballVY = -300.0f;
                }

                if (leftScore >= winningScore || rightScore >= winningScore)
                    state = GAMEOVER;

                break;

            case GAMEOVER:
                if (IsKeyPressed(KEY_R))
                {
                    leftScore = 0;
                    rightScore = 0;

                    ballX = 400.0f;
                    ballY = 225.0f;

                    ballVX = 400.0f;
                    ballVY = 300.0f;

                    leftY = 175.0f;
                    rightY = 175.0f;

                    state = READY;
                }

                break;
        }

        // 描画処理

        BeginDrawing();

        ClearBackground(BLACK);

        DrawRectangle(30, (int)leftY, 12, 100, WHITE);
        DrawRectangle(758, (int)rightY, 12, 100, WHITE);
        DrawCircle((int)ballX, (int)ballY, 8, WHITE);
        DrawLine(400, 0, 400, 450, GRAY);
        DrawText(TextFormat("%d", leftScore), 320, 20, 40, WHITE);
        DrawText(TextFormat("%d", rightScore), 460, 20, 40, WHITE);

        DrawFPS(10, 10);

        if (state == READY)
        {
            DrawText("Press SPACE to serve", 250, 350, 25, WHITE);
        }

        if (state == GAMEOVER)
        {
            const char *message =
                leftScore >= winningScore
                ? "Player 1 wins!"
                : "Player 2 wins!";

            DrawText(message, 250, 170, 40, WHITE);
            DrawText("Press R to restart", 270, 300, 25, WHITE);
        }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}