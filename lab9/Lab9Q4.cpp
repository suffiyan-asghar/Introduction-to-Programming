#include <iostream>

using namespace std;

double pi(int n) {
    double result = 0.0;

    for (int i = 0; i < n; ++i) {
        result += 4.0 / (2 * i + 1) * (i % 2 == 0 ? 1 : -1);
    }

    return result;
}
int main(){
    int n;
    cin >> n;
    double o = pi(n);
}