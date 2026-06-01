#include <iostream>
using namespace std;
int main() {
 int row1Sum = 0,row2Sum = 0,row3Sum = 0;
 int col1Sum = 0,col2Sum = 0,col3Sum = 0;
 int diag1Sum = 0,diag2Sum = 0;
 int rowSize = 0;
 int colSize = 0;
 int a[3][3] = { {2, 7, 6},
               {9, 5, 1},
               {4, 3, 8} };
 rowSize = size(a);
 colSize = size(a[0]);
 for (int i = 0;i<colSize;i++){
     row1Sum = row1Sum + a[0][i];
     row2Sum = row2Sum +a[1][i];
     row3Sum = row3Sum + a[2][i];
 }
for (int i =0;i<rowSize;i++){
    col1Sum = col1Sum + a[i][0];
    col2Sum  = col2Sum + a[i][1];
    col3Sum = col3Sum + a[i][2];
}
for(int i = 0;i<rowSize;i++){
    diag1Sum += a[i][i];
    diag2Sum += a[i][rowSize-1-i];
}
    if (row1Sum == row2Sum && row2Sum == row3Sum &&
        row3Sum == col1Sum && col1Sum == col2Sum &&
        col2Sum == col3Sum && col3Sum == diag1Sum &&
        diag1Sum == diag2Sum && rowSize == colSize) {
        cout << "true";
    }
    else {
        cout << "false";
    }
}
