
#include <iostream>
#include <cmath>
#include <random>
using namespace std;

int main()
{
	int num = 0;
	srand(time(0));	
	num =rand() % 6 + 1;
	cout << "Your got number " << num;

}


