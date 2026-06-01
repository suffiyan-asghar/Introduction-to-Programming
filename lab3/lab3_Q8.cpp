
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n,sum = 0;
    int i = 1;
    cout << "Enter a number: ";
    cin >> n;
    while (i <= n) {
        sum = sum + i;
        i = i + 1;
    }
    cout << "Sum is " << sum;
}

