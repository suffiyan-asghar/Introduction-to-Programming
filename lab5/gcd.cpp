#include <iostream>
using namespace std;
int main()
{
    int num1;
    int num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout<< "Enter second number: ";
    cin >> num2;
    cout << "The GCD is ";
    if (num2==0)
    {
        cout << num1;
    }
    else
    {
        for (int i = num2;i>1;)
        {
            if (num1%i==0 && num2%i==0)
            {
                cout << i;
                return  0;
            }
            else i=i-1;
        }
    }

    return 0;
}