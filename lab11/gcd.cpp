#include <iostream>
using namespace std;
int gcd(int m , int n){
    if (m==0){
        return n;
    }
    if(n==0){
        return m;
    }
    if (m>n){
        return gcd(n,m);
    }

    return gcd( m, n- m);
}
int main(){
    int n;
    int m;
    cout << "Enter two numbers: ";
    cin >>n >>m;
    cout << "GCD is: "<< gcd(m,n);

}