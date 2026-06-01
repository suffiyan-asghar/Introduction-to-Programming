#include <iostream>
using namespace std;
int main(){
    int array[6] = {1,2,3,4,5,6};
    int temp = 0;
    for (int  i =0;i<4;i++){
        temp = array[i+2];
        array[i+2] = array[i];
        array[i] = temp;
        
    }
    for (int i = 0;i<6;i++){
        cout << array[i]<<" ";
    }
}