#include <iostream>
#include <vector>
using namespace std;
double percent_even(vector<int> v){
    int count = 0;
    double per;
    for (int i = 0;i<5;i++){
        if (v[i]%2==0){
            count ++;
        }
    }
    per = (count/5.0) *100;
    return per;
}
int main() {
    vector<int> v1 = {6, 2, 9, 11, 3};
    cout << percent_even(v1)<<"\n"; // should prints 40
    vector<int> v2 = {6, 2, 9, 11, 4};
    cout << percent_even(v2)<<"\n"; // should prints 60
    vector<int> v3 = {1, 3, 5, 7, 9};
    cout << percent_even(v3)<<"\n"; // should prints 0
}
