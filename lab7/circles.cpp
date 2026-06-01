#include <iostream>
#include <raylib.h>
#include <cstdlib>
#include <random>
using namespace std;

int main() {
    int minradius, maxradius;
    float prob;
    int circleNum;

    cout << "Enter the number of circles: ";
    cin >> circleNum;
    cout << "Enter the probability that each circle is black: ";
    cin >> prob;
    cout << "Enter the minimum radius: ";
    cin >> minradius;
    cout << "Enter the maximum radius: ";
    cin >> maxradius;

    InitWindow(600, 600, "circles");
    SetTargetFPS(30);
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);
        if (prob == 1.0) {
            for (int i = 0; i < circleNum; i++) {
                float radius = minradius + (maxradius - minradius) * ((float)std::rand() / RAND_MAX);
                int x = GetRandomValue(0, 600);
                int y = GetRandomValue(0, 600);
                DrawCircle(x, y, radius, BLACK);
            }
        } else if (prob == 0.5) {
            for (int i = 0; i < (circleNum / 2); i++) {
                float radius = minradius + (maxradius - minradius) * ((float)std::rand() / RAND_MAX);
                int x = GetRandomValue(0, 600);
                int y = GetRandomValue(0, 600);
                DrawCircle(x, y, radius, BLACK);
            }
            for (int i = 0; i < (circleNum / 2) ; i++) {
                float radius = minradius + (maxradius - minradius) * ((float)std::rand() / RAND_MAX);
                int x = GetRandomValue(0, 600);
                int y = GetRandomValue(0, 600);
                DrawCircle(x, y, radius, WHITE);
            }
        }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
