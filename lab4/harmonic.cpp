#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int i, n;
	double sum;
	i = 1;
	cout << "Enter the nth harmonic number: ";
	cin >> n;
	while (i <= n) {
		sum = sum + (1.0 / i);
		i = i + 1;

	}
	cout << "Harmonic sum is: " << sum;

}












}
