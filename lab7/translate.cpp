#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string sentence;
    string translated;

    cout << "Enter the sentence to be translated: ";
    getline(cin, sentence); 

    istringstream iss(sentence); 

    string word;
    while (iss >> word) {
        if (!word.empty()) {
            char firstLetter = word[0];
            string restOfWord = word.substr(1);
            translated += restOfWord + firstLetter + "ay ";
        }
    }

    cout << "Translated to Pig Latin: " << translated << endl;

    return 0;
}
