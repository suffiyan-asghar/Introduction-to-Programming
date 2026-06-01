#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;
int main() {
    int num1,num2,num3,minimum,maximum;
    double average;
    srand(0);
    num1 = rand();
    num2 = rand();
    num3 = rand();
    cout << num1 << "\n"<< num2<<"\n" << num3<< "\n";
    average = (num1+num2+num3)/3;
    minimum = fmin(fmin(num1,num2),num3);
    maximum = fmax(fmax(num1,num2),num3);
    cout << "Average is: " << average << "\n" << "Minimum is: " << minimum << "\n"<< "Maximum is: "<< maximum;
    
    return 0;
}
