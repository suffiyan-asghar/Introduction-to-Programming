#include <iostream>
using namespace std;
int main() {
	int i  = 0;

	cout << "Enter the number of times you want to print Hello: ";
	cin >> i;
	for (int n = 1; n <=i; n++){
		if ((n%10 == 1)&&(n%100!=11)){
			cout << n << "st" << " " << "Hello" <<"\n";
		}
		else if ((n%10==2)&&(n%100!=12)){
			cout << n <<"nd"<< " " << "Hello" << "\n";
		}
		else if ((n%10==3)&&(n%100!=13)){
			cout << n << "rd" << " "<< "Hello" << "\n";
		}
		else {
			cout << n << "th" << " "<< "Hello" << "\n";
		}
	}
	return 0;
}
