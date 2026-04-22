#include "Bubble.h"
#include <stdlib.h>

Bubble::Bubble() {
    position = {(float)(rand() % (GetScreenWidth() - 40) + 20), 
                (float)(rand() % (GetScreenHeight() - 40) + 20)};
    radius = (float)(rand() % 20 + 10);
    color = { (unsigned char)(rand() % 255), (unsigned char)(rand() % 255), 
              (unsigned char)(rand() % 255), 255 };
    active = true;
}

void Bubble::Draw() {
    if (active) DrawCircleV(position, radius, color);
}

bool Bubble::CheckClick(Vector2 mousePoint) {
    if (active && CheckCollisionPointCircle(mousePoint, position, radius)) {
        active = false;
        return true;
    }
    return false;
}