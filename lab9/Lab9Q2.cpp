#include <iostream>
#include <vector>
using namespace std;

vector<int> notAlone(vector<int> v) {
    for (int i = 1; i < v.size() - 1; i++) {
        if (v[i - 1] != v[i] && v[i + 1] != v[i]) {
            if (v[i] < v[i - 1]) {
                v[i] = v[i - 1];
            } else if (v[i] < v[i + 1]) {
                v[i] = v[i + 1];
            }
        }
    }
    return v;
}

int main() {
    vector<int> v = {1, 2, 3};
    vector<int> o = notAlone(v);
    for (int i = 0; i < o.size(); i++) {
        cout << o[i] << " ";
    }
    return 0;
}
