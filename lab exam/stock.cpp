#include <iostream>
using namespace std;
int stockpicker(int array[]){
	int max = 0;
	int min = 0;
	max = array[0];
	for (int i =1;i<8;i++){
		if (max < array[i]){
			max = array[i];
			
		}
		if (array[i]<min){
			min = array[i];
		}
	}
	int profit = 0;
	profit = max - min;
	if (profit <=1 ){
		return -1;
	}
	else {
		return profit;
	}
		
	
	
}

int main()
  {
	int myarray = [44, 30, 24, 32, 35, 30, 40, 38, 15];

	int o;
	o = stockpicker(myarray[]);
	cout << "Your profit is: " << o;
	
}
