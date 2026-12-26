#include <raylib.h>

int main()
{
    InitWindow(800, 800, "Chess Engine");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);
        //DrawText("Chess Engine", 20, 20, 30, BLACK);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}