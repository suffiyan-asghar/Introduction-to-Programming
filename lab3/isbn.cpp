#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;
int main() {
   int Number, Checksum,d2,d3,d4,d5,d6,d7,d8,d9,d10,temp;
   cout << "Enter the 9-digit number: ";
   cin >> Number;
  
   d2 = Number % 10;
   d3 = (Number % 100) / 10;
   d4 = (Number % 1000) / 100;
   d5 = (Number % 10000) / 1000;
   d6 = (Number % 100000) / 10000;
   d7 = (Number % 1000000) / 100000;
   d8 = (Number % 10000000) / 1000000;   
   d9 = (Number % 100000000) / 10000000;
   d10 = (Number % 1000000000) / 100000000;
   Checksum = ((d10*1)+(d9*2)+(d8*3)+(d7*4)+(d6*5)+(d5*6)+(d4*7)+(d3*8)+(d2*9))%11;

   cout << d10<< d9<<d8<<d7<<d6<<d5<<d4<<d3<<d2<<Checksum;

   
   
    return 0;
}

