#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string removeX(string s){
    if (s.empty()){
        return "";
    }
    if (s[0]=='x'){
        return removeX(s.substr(1));
    }
    else{
        return s[0] + removeX(s.substr(1));

    }
}
int main(){
    string s;
    cout << "Enter string: ";
    cin >> s;
    cout << removeX(s);
}