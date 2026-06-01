#include <iostream>
#include <cctype>
#include <string>
using namespace std;
int main(){
    string password;
    bool flag = true;
    int digitcount=0,lettercount = 0;

    cout << "Enter password: ";
    cin >> password;
    if (password.length()<10){
        flag = false;
        
    }
    for (int i =0;i<password.length();i++){
        if (!isalnum(password[i])){
            flag = true;
        }
        if (isalpha(password[i])){
            lettercount++;
        }
        if (isdigit(password[i])){
            digitcount++;
        }        
    }
    if (lettercount<3||digitcount<2){
        flag = false;
    }
    if (flag){
        cout << "valid password...";
    }
    else{
        cout << "invalid password...";
    }
    

}