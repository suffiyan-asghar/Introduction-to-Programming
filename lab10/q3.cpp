#include <iostream>
#include <cctype>
#include <string>
using namespace std;
bool isPalindrome(string s){


    if (s.length() == 1){
        return true;
    }
    if (s[0] != s[s.length()-1]){
       
        return false;
    }
    return isPalindrome(s.substr(1,s.length()-2));


}
int main(){
    string s;
    cout << "Enter string: ";
    cin >> s;
    cout << isPalindrome(s);
}