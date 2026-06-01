#include<iostream>
using namespace std;
int main() {
	long long x;
	cout << "Enter a number: ";
	cin >> x;
	for (long long i = 2; i <= x / i; i++) {
		while (x % i == 0) {
			cout << i << " ";
			x = x / i;
		}
	}
	if (x > 1) cout << x;
	cout << std::endl;
}
