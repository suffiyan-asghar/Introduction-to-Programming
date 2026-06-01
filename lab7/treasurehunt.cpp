#include <iostream>
using namespace std;

int main() {
    int array[5][5] = {
        { 34 , 21 , 32 , 41 , 25},
        { 14 , 42 , 43 , 14 , 31},
        {54 , 45 , 52 , 42 , 23},
        { 33 , 15 , 51 , 31 , 35},
        {21 , 52 , 33 , 13 , 23}
    };

    int currentRow = 0, currentCol = 0;

    while (true) {
        int checkNum = array[currentRow][currentCol];
        

        if (checkNum == (currentRow + 1) * 10 + (currentCol + 1)) {
            cout << "Treasure found at cell (" << currentRow +1  << ", " << currentCol+1  << ") with value " << checkNum << endl;
            break;
        }

        currentRow = (checkNum / 10) - 1; 
        currentCol = (checkNum % 10) - 1; 
    }

    return 0;
}
