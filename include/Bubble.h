#ifndef BUBBLE_H
#define BUBBLE_H

#include "raylib.h"

class Bubble {
private:
    Vector2 position;
    float radius;
    Color color;
    bool active;

public:
    Bubble(); 
    void Draw();
    bool CheckClick(Vector2 mousePoint); 
    bool IsActive() const { return active; }
    void SetActive(bool status) { active = status; }
};

#endif