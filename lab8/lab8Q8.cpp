#include <iostream>
#include "raylib.h"
#include <cmath>
using namespace std;

void drawEquilateralTriangle(int x, int y, int s) {
    InitWindow(600, 600, "Equilateral Triangle"); 

    while (!WindowShouldClose()) {
        BeginDrawing();

        float height = (sqrt(3) / 2) * s;
        DrawLine(x, y - (height / 2), x - (s / 2), y + (height / 2), BLUE);
        DrawLine(x - (s / 2), y + (height / 2), x + (s / 2), y + (height / 2), RED);
        DrawLine(x + (s / 2), y + (height / 2), x, y - (height / 2), GREEN);

        EndDrawing();
    }

    CloseWindow(); 
}

int main() {
    int x, y, s;
    cout << "Enter x: ";
    cin >> x;
    cout << "Enter y: ";
    cin >> y;
    cout << "Enter s: ";
    cin >> s;

    drawEquilateralTriangle(x, y, s);

    return 0;
}
