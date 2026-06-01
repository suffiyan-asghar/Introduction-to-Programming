#include <iostream>
using namespace std;

int main() {
    int start = 1001;
    int end = 2000;
    int numbersPerLine = 5;

    for (int i = start; i <= end; i++) {
        cout << i << " ";

        
        if ((i - start + 1) % numbersPerLine == 0) {
            cout << "\n";
        }
    }

    return 0;
}