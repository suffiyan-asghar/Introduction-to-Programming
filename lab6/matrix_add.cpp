#include <iostream>
using namespace std;
int main() {
    int a[3][4] = { {2, 5, 7, 1},
                   {1, 3, 6, 1},
                   {5, 4, 1, 3} };
    int b[3][4] = { {1, 9, 5, 0},
                   {7, 1, 5, 4},
                   {3, 4, 2, 8} };

    double c[3][4] = {};
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            c[i][j] = a[i][j] + b[i][j];

    int count = 0;
    for (int z = 0;z<3;z++){
        for(int y =0;y<4;y++){
            cout << c[z][y]<<" ";
            }
        cout << endl;
        }

}
