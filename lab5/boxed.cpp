

#include <iostream>
#include <string>

using namespace std;
int main()
{
    string line = "-";
    string sentence;
    cout << "Enter sentence: ";
    getline(cin, sentence);
    for (int i = 0;i <= sentence.length();i++) {
        line = line + "-";

    }
    cout << "+" << line << "+ \n" << "| " << sentence << " | \n" << "+" << line << "+";
   


}


