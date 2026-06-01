

#include <iostream>
#include <cmath>
#include<cstdlib>
#include <random>
#include <chrono>
using namespace std;
int main()
{
    int lottery = 0;
    int userInput = 0;
    int userDigit1, userDigit2, userDigit3, lotteryDigit1, lotteryDigit2, lotteryDigit3;
    srand(time(0));
    lottery = rand() % 1000; // Genertes random number of 3 digits

    cout << "Lottery is " << lottery << "\n";
    cout << "Enter your lottery number: " << "\n";
    cin >> userInput;

    userDigit1 = userInput % 10;
    userDigit2 = (userInput / 10) % 10;
    userDigit3 = (userInput / 100) % 10;
    lotteryDigit1 = lottery % 10;
    lotteryDigit2 = (lottery / 10) % 10;
    lotteryDigit3 = (lottery / 100) % 10;

    if (userInput == lottery) 
    {
        cout << "You won 1 million rupees!" << "\n"; // first subtask
    }
    else if (
        (userDigit1 == lotteryDigit1 || userDigit1 == lotteryDigit2 || userDigit1 == lotteryDigit3)
        && (userDigit2 == lotteryDigit1 || userDigit2 == lotteryDigit2 || userDigit2 == lotteryDigit3)
        && (userDigit3 == lotteryDigit1 || userDigit3 == lotteryDigit2 || userDigit3 == lotteryDigit3)
        )
    {
        cout << "You won 5 lac rupees!" << "\n"; // second subtask

    }
    else if (userDigit1 == lotteryDigit1 || userDigit1 == lotteryDigit2 || userDigit1 == lotteryDigit3
        || userDigit2 == lotteryDigit1 || userDigit2 == lotteryDigit2 || userDigit2 == lotteryDigit3
        || userDigit3 == lotteryDigit1 || userDigit3 == lotteryDigit2 || userDigit3 == lotteryDigit3)
    {
        cout << "You won 1 lac rupees!" << "\n"; // third subtask
    }

}

