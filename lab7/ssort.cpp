#include <iostream>
#include <random>
#include <cstdlib>
#include <vector>
using namespace std;
int main(){
    int n;
    cout <<"Enter n: ";
    cin >> n;
    srand(time(0));
    int randNum;
    <vector> array[n];
    for (int i =0;i>n;i++){
        randNum = rand() % 100;
        cout << randNum;
        array[i] = randNum;

    }


}