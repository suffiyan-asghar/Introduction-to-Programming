#include <iostream>
#include <string>
using namespace std;
int main(){
    string sentence;
    string max;
    string line;
    cout << "Enter sentence: ";
    cin >> sentence;
    while(cin>>sentence){       
        if (sentence>max){
            max = sentence;
        }
        
    }
 
}