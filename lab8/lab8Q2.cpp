#include <iostream>
#include <string>
using namespace std;
int count7(int n){
    string numString = to_string(n);
 
    int count = 0;
    for (char c: numString){
        if (c =='7'){
            count ++;

        }
        
    }
     return count;  

 
}
int main(){
    int n;
    cout << "Enter Number: ";
    cin >> n;
    int o = count7(n);
    cout << o;

}