#include <iostream>
using namespace std;

double sumTo(int n) {
    if (n == 1) {
        return 1.0;
    } else {
        return 1.0 / n + sumTo(n - 1);
    }
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    cout << "Sum up to " << n << ": " << sumTo(n) << endl;

    return 0;
}
