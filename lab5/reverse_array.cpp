#include <iostream>
#include <string>
using namespace std;

int main() {
    string temp;
    int x = 0;

    string array[] = {"zero", "one", "two", "three", "four", "five", "six",
                      "seven", "eight", "nine"};
    int arrayLength = sizeof(array) / sizeof(array[0]);

    while (x < arrayLength / 2) {
        arrayLength = arrayLength - 1;
        temp = array[x];
        array[x] = array[arrayLength];
        array[arrayLength] = temp;
        x++;
    }

    for (int i = 0; i < sizeof(array) / sizeof(array[0]); i++) {
        cout << array[i] << " ";
    }

    return 0;
}
