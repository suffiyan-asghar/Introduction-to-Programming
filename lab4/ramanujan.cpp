#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter an integer n: ";
    cin >> n;

    int found = 0; 

  

    for (int a = 1; a <= n && !found; a++) {
        int a3 = a * a * a;

        for (int b = a; b <= n && !found; b++) {
            int b3 = b * b * b;
            int sum1 = a3 + b3;

            for (int c = a + 1; c <= n && !found; c++) {
                int c3 = c * c * c;

                for (int d = c; d <= n && !found; d++) {
                    int d3 = d * d * d;
                    int sum2 = c3 + d3;

                    if (sum1 == sum2) {
                        std::cout << sum1 << " = " << a << "^3 + " << b << "^3 = " << c << "^3 + " << d << "^3\n";
                        found = 1;
                    }
                }
            }
        }
    }

    if (!found) {
        std::cout << "No Ramanujan number " << n << "\n";
    }

    return 0;
}
