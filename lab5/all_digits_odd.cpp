

#include <iostream>
# include <string>
using namespace std;
int main()
{
    int number,digit;
    bool isOdd = true;
    cout << "Enter a number: ";
    cin >> number;
    while (number != 0) {
        digit = number % 10;
        if (digit % 2 == 0) {
            isOdd = false;
            break;
        }
        
        number = (number/10);
    }
   
    cout << isOdd;
}

