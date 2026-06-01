#include <iostream>
using namespace std;

int fibonacci(int n){
    
    if (n<=2){
        return 1;
    }
    else{
        return fibonacci(n-1) + fibonacci(n-2);
        
    }
 
}

int main(){
    int n = 0;
    cout <<"Enter a number: ";
    cin>>n;
    cout << "sum is: "<< fibonacci(n);


}