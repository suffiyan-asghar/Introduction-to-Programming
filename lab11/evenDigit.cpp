#include <iostream>
#include <string>
using namespace std;

int evenDigit(int n){
    if (n==0){
        return 0;
    }
    int lastdigit = n % 10;
    if(lastdigit % 2 == 0){
        return evenDigit(n / 10) * 10 + lastdigit;
    }
    else{
        return evenDigit(n/10);
    }
  
}
int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;
    if (n<0){
        cout << "Answer is: "<< "-" << evenDigit(n);
    }
    else {
        cout << "Answer is: "<< evenDigit(n);
    }
    
}