#include <iostream>
#include <vector>
using namespace std;
int maxSpan(vector<int> v) {
    int maxSpan = 0;
    for (int i = 0; i < v.size(); i++) {
        for (int j = v.size() - 1; j >= i; j--) {
            if (v[i] == v[j]) {
                int currentSpan = j - i + 1;
                if (currentSpan > maxSpan) {
                    maxSpan = currentSpan;
                }
            }
        }
    }
    return maxSpan;
}

int main() {
    vector<int> v1 = {1, 2, 1, 1, 3};
    cout << maxSpan(v1)<<" "; // should prints 4
    vector<int> v2 = {1, 4, 2, 1, 4, 1, 4};
    cout << maxSpan(v2)<<" "; // should prints 6
    vector<int> v3 = {1, 4, 2, 1, 4, 4, 4};
    cout << maxSpan(v3); // should prints 6
}