#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
int main(){
    int sum = 0;
    int max = 0;
    int num_array[13] = {1, 0, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 1};
    for (int i = 0; i < 8; i++){
        if (num_array[i] == 1){
            sum++;
            if (sum > max){
                max = sum;
            }
        }else{
            sum = 0;
        }
    }
    cout << "The highest numbers of repeating ones is: " << max;
}
