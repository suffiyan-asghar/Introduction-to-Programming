#include <iostream>
#include <string>
using namespace std;

string writeChars(int n) {
    if (n == 1) {
        return "*"; 
    } else if (n == 2) {
        return "**"; 
    } else {

        return "<" + writeChars(n - 2) + ">";
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

  
        cout << "writeChars(" << n << ") " << writeChars(n) << endl;
    
    return 0;
}
