#include <iostream>
using namespace std;
int count;
int bugger(int num){
	int digit1 = num%10;
	int digit2 = num/10;

	int product = digit1 * digit2;
	if (num < 10 ){
		return count;
	}
	else{
		count++;
		return bugger(product);
	}
}
int main(){
	int number;
	cout << "enter a num: ";
	cin >> number;
	int o = bugger(number);
	cout << o;
}
