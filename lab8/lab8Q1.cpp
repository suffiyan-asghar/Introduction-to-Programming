#include <iostream>
using namespace std;

long long factorial(long long n) {
    int result = 1;
    if (n==0){
        return 1;

    }
    else {
        for (int i = n;i!=0;i--){
            result = result * i;
        }
        return result;
    }

}

int main(){
    int n;
    long long o;
    cout << "Enter number: ";
    cin >> n;
    o = factorial(n);
    cout << o;

}
