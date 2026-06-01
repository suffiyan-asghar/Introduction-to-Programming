#include <iostream>
#include <string>
using namespace std;

int str_to_int(string s){
 
    int sLength = s.length();
    int num ;
    if (s[0]=='+'||s[0]== '-'){
        for (int i =1;i<sLength;i++){
            num = num * 10 + (s[i] - '0');
        }      
    }
    else{
        num =0;
    }
    return num;

    

}
int main() {
    string s;
    cout << "enter string: ";
    while (cin >> s) {
        cout << str_to_int(s) << endl;
}
}