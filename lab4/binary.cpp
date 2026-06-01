#include <iostream>
using namespace std;
int main() {
    int n;

    cout << "Enter an integer: ";
    cin >> n;

    if (n == 0) {
        cout << "Binary representation is: 0"<<"\n";
    }
    else {
        int v = 1;
        while (v <= n) {
            v *= 2;
        }
        v /= 2;

        std::cout << "Binary representation: ";

        while (v > 0) {
            if (v <= n) {
                std::cout << "1";
                n -= v;
            }
            else {
                std::cout << "0";
            }
            v /= 2;
        }
    }

    std::cout << "\n";

    return 0;
}
