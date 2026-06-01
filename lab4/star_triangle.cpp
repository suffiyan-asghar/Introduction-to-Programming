#include <iostream>
using namespace std;  

int main() {

    int n;

    cout << "Enter the value of n: ";
    cin >> n;

    
    for (int i = 1; i <= n; i++) {
        
        for (int x = 1; x <= i; x++) {
            cout << "* ";
        }
        cout << "\n";
    }

    return 0;
}
