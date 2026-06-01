#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2;
    cout << "Enter first string: " << endl;
    getline(cin,s1);
    cout << "Enter second string: " << endl;
    getline(cin,s2);

    if (s1.length() != s2.length()) {
        cout << "Strings are not anagrams." << endl;
        return 0;
    }

    bool flag = true;
    for (int i = 0; i < s1.length(); i++) {
        flag = false;
        for (int j = 0; j < s2.length(); j++) {
            if (s1[i] == s2[j]) {
                s2[j] = '\0'; 
                flag = true;
                break;
            }
        }
        if (!flag) {
            cout << "Strings are not anagrams." << endl;
            return 0;
        }
    }

    cout << "Strings are anagrams." << endl;
    return 0;
}
