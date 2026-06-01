#include <iostream>
#include <raylib.h>
using namespace std;
int main(){
    int n;
    cout << "Enter the number n: ";
    cin >> n;

    InitWindow(600, 600, "checkerboard"); // init windows of 600 width and 600 height

   while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);

        int squareSize = 600 / n;

        for (int y = 0; y < n; y++) {
            for (int x = 0; x < n; x++) {
                if ((x + y) % 2 == 0) {
                    DrawRectangle(x * squareSize, y * squareSize, squareSize, squareSize, RED);
                } else {
                    DrawRectangle(x * squareSize, y * squareSize, squareSize, squareSize, BLACK);
                }
            }
        }

        EndDrawing();
    }

    CloseWindow();

}