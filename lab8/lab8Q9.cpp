#include <iostream>
#include <cmath>
#include "raylib.h"
using namespace std;

double eval(double t, int k){
    double func = 0.0;
    for (int i = 1; i <= k; i++) {
        func += (sin(i * t) / i);
    }
    return func * (2.0 / PI);
}

int main(){
    InitWindow(600, 600, "Wave Plot");

   
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        int k = 100; 
        for (int x = 0; x < 600; x++) {
            double t = 6 * PI * x / 600;
            double y = eval(t, k);

    
            DrawPixel(x, int(y * GetScreenHeight()), WHITE);
        }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
