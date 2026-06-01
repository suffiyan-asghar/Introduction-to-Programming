#include <iostream>
using namespace std;
int recursive(int n){
    int factorial = 1;
    if (n==0){
        return factorial;
    }
    else {
        factorial = n*recursive(n-1);
    }

    return factorial;


}

int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;
    int o = recursive(n);
    cout << "The answer is: "<< o;
    

}
