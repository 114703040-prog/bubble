#include "raylib.h"
#include "Bubble.h"
#include <vector>

int main() {
    const int screenWidth = 800;
    const int screenHeight = 600;

    InitWindow(screenWidth, screenHeight, "EX06 - Click the Bubble");
    SetTargetFPS(60);

    std::vector<Bubble> bubbles;
    int score = 0;
    float spawnTimer = 0;

    while (!WindowShouldClose()) {
        
        spawnTimer += GetFrameTime();
        if (spawnTimer >= 0.5f) { 
            bubbles.push_back(Bubble());
            spawnTimer = 0;
        }

        
        if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
            Vector2 mousePos = GetMousePosition();
            for (auto& b : bubbles) {
                if (b.CheckClick(mousePos)) {
                    score += 10;
                    break;
                }
            }
        }

        
        BeginDrawing();
            ClearBackground(RAYWHITE);
            
            for (auto& b : bubbles) b.Draw();

            DrawText(TextFormat("SCORE: %d", score), 10, 10, 20, DARKGRAY);
            DrawText("Click the bubbles!", screenWidth/2 - 70, screenHeight - 30, 15, GRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}