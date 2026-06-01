#include <iostream>
using namespace std;
int main() {
    int a[4][3] = { {9, 5, 7},
                  {1, 3, 6},
                  {5, 4, 1},
                  {0, 8, 2} };
    int b[3][4];
    for (int i =0;i<4;i++){
        for(int j =0;j<3;j++){
            b[j][i] = a[i][j];
        }
    }
    for (int x = 0;x<3;x++){
        for (int y = 0;y<4;y++){
            cout << b[x][y] << " ";
        }
        cout << endl;
    }
}
