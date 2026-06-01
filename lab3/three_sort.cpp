#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;
int main() {
    int num1,num2,num3,first,second,third;
    cout<< "Enter first number: ";
    cin >> num1;
    cout<< "Enter second number: ";
    cin >> num2;
    cout<< "Enter third number: ";
    cin >> num3;
    third = fmin(fmin(num1,num2),num3);
    first = fmax(fmax(num1,num2),num3);
    second  = num1 + num2 + num3 - first - third;
    cout << third << "\n" << second << "\n" << first;
    
    return 0;
}
