
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n;
    int i = 1;
    cout << "Enter a number: ";
    cin >> n;
    while (i < 11) {
        cout << n << " * " << i << " = " << n * i << endl;
        i = i + 1;
    }

}

