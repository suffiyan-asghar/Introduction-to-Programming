// lab3_Q2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int month,days,year = 0;
    cout << "Enter the number of month: ";
    cin >> month;
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
    {
        days = 31;
        cout << "Number of days in this month are "<< days;
    }
    else if (month == 2)
    {
        cout << "Enter year: ";
        cin >> year;
        if ((year % 4 == 0) && (year % 100 != 0))
            days = 29;
        else
            days = 28;

        cout << "Number of days in this month are " <<days;
    }

    else {
        days = 30;
        cout << "Number of days in this month are " << days;

    }


 
    
   
        
        


        


        




}

