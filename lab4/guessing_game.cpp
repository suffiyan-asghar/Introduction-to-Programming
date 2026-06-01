
#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    srand(time(0));
    int randomNumber = rand() % 100 + 1;
    int userInput;
    
    cout << "Enter number: ";
    cin >> userInput;
    if (userInput < randomNumber) {
        cout << "Too low" << "\n";

    }
    else if (userInput > randomNumber) {
        cout << "Too high" << "\n";
    }
    else {
        cout << "Exact match" << "\n";
    }
    



}

