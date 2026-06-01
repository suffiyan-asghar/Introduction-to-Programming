#include <iostream>
#include <string>
using namespace std;
int count_vowels(string s){
    int wordLength = s.length();
    int count = 0;
    for (int i = 0;i<wordLength;i++){
        if (s[i] =='a' || s[i] == 'e' || s[i] == 'o'|| s[i] == 'i'|| s[i] == 'u'){
            count ++;

        }
    }
    return count;
}
int main(){
    string s;
    cout << "Enter word: ";
    cin >> s;
    int o = count_vowels(s);
    cout << "Number of occurrences are: " << o;
}