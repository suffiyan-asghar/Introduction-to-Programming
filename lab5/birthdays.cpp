#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    srand(time(0));
    int sum = 0;
    for (int x = 0; x < 1000; x++){
        bool birthday[365];
        bool flag = false;
        int count = 1;
        int day;
        for (int i = 0; i < 365; i++){
            birthday[i] = false;
        }
        while (flag == false){
            day = rand()%365;
            if (birthday[day] == false){
                birthday[day] = true;
                count ++;
            }else{
                cout << count << " ";
                flag = true;
            }
        }
        sum+=count;
    }
    cout << " " << endl;
    cout << "Average: " << sum/1000;
    return 0;
}