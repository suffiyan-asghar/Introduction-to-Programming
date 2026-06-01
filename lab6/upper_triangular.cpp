#include <iostream>
using namespace std;
int main() {
    int a[4][4] = {{1, 2, 3, 4},
                  {0, 5, 6, 7},
                  {0, 0, 8, 9},
                  {0, 0, 0, 1} };
    int arraysize = size(a);
    for (int i = 1; i < arraysize; i++) {
        for (int j = 0; j < i; j++) {
            if (a[i][j] != 0) {
                cout << "Matrix is not upper triangular";
            }
        }
    }

    cout << "Matrix is upper triangular";

}
