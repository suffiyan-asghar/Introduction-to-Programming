#include <iostream>
using namespace std;
int main() {
    double array1[] = {16.1, 12.3, 22.2, 14.4};
    double array2[] = {1.5, 4.3, 7.0, 19.5, 25.1, 46.2};
    bool flag1;
    bool flag2;
    for (int i =0;i<sizeof(array1)/sizeof(array1[0]-1);i++){
        if (array1[i]<array1[i+1]){
            flag1 = true;
            break;
        }
        else{
            flag1 = false;
            break;
        }
    }

    for (int x =0;x<sizeof(array2)/sizeof(array2[0]-1);x++){
        if (array2[x]<array2[x+1]){
            flag2 = true;
            break;
        }
        else{
            flag2 = false;
            break;
        }
    }
    cout << "For array1: "<< boolalpha <<flag1 << "\n";
    cout << "For array2: "<< boolalpha <<flag2;




}
