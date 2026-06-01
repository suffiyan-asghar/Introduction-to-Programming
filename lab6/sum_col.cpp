#include <iostream>
using namespace std;
int main() {
    int sum = 0;
    int j = 0;
    int rows = 3;
    int a[][4] = { {2, 5, 7, 1},
                   {1, 3, 6, 1},
                   {5, 4, 1, 3} };
    for (int i = 0;i<rows;i++){
            sum = sum + a[i][j];
    }
    cout << "sum is: " << sum;

}
