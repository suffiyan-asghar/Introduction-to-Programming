

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	double d;
	int r1, r2 = 0;
	int a, b, c;
	cout << "Enter values for a b c: " << "\n";
	cin >> a;
	cin >> b;
	cin >> c;
	d = b * b - 4 * a * c;
	if (d > 0) {
		r1 = ((-b + sqrt(d)) / (2 * a));
		r2 = ((-b - sqrt(d)) / (2 * a));
		cout << "First root: " << r1 << " Second root: " << r2 << "\n";
	}
	else if (d == 0) {
		r1 = r2 = -b / (2 * a);
		cout << "Root is " << r1 << "\n";

	}
	else {
		cout << "The equation has no real roots.";
	}

}

