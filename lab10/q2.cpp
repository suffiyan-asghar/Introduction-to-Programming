#include <iostream>

using namespace std;
int count=0;
int count7(int n){
    if (n==0){
        return 0;
    }
  
    if (n%10==7){
        count ++;
   
    }
    count7(n/10);
    
    return count; 

}
int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;
    cout << count7(n);
}