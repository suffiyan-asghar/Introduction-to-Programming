#include <iostream>
using namespace std;

int main() {
    bool flag = false;
    int array[5] = {1, 3, 5, 4, 4};
    int arraylength = sizeof(array) / sizeof(array[0]);

    for (int i = 0; i < arraylength; i++) {
        for (int x = i + 1; x < arraylength; x++) {
            if (array[i] == array[x]) {
                flag = true;
                break;
            }
        }
        if (flag)
            break;
    }

    cout << boolalpha << flag;

    return 0;
}
