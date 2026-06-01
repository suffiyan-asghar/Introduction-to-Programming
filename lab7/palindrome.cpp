#include <iostream>
#include <string>
using namespace std;
int main(){
    string word;
    string reverseword = "";
    cout << "Enter a word: ";
    cin >> word;
    int wordLength = word.length();
    for (int i = wordLength-1;i>=0;i--){
        reverseword = reverseword + word[i];
    }
    if (reverseword == word){
        cout << "word is palindrome...";
    }
    else{
        cout << "word is not palindrome...";
    }

}