
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int day, m,y,x = 0 ;
	int year;
	int month;
	int date;
	cout << "Enter year: ";
	cin >> year;
	cout << "Enter month number: ";
	cin >> month;
	cout << "Enter date: ";
	cin >> date;
	y = year - ((14 - month) / 12);
	x = y + (y / 4) - (y / 100) + (y / 400);
	m = month + 12 * ((14 - month) / 12) - 2;
	day = (date + x + ((31 * m) / 12)) % 7;

	cout << day;




}