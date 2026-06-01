#include <iostream>
using namespace std;
int main(){
    unsigned long long int array[100];
    array[0] = 1;
    array[1] = 1;
    
    for (int i =2;i<100;i++){
        array[i] = array[i-1] + array[i-2];
    }
    for (int j = 0;j<100;j++){
        cout << array[j] << "\n";
    }
}
