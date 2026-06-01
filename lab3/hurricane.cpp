

#include <iostream>
using namespace std;
int main()
{
    int windspeed;
    cout << "Enter wind speed: ";
    cin >> windspeed;
    if (windspeed >= 74 && windspeed <= 95) {
        cout << 1;
    }
    else if (windspeed >= 96 && windspeed <= 110) {
        cout << 2;
    }
    else if (windspeed >= 111 && windspeed <= 130) {
        cout << 3;
    }
    else if (windspeed >= 131 && windspeed <= 155) {
        cout << 4;
    }
    else {
        cout << 5;
    }
   
}

