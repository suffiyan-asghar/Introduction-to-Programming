#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;
int main() {
    srand(time (0));
    int sum=0;
    int boy=0;
    int girl=0;
    
    while (boy==0 || girl==0) {
        if(rand()%2==0)
            boy++;
        else
            girl++;
    }
    
    sum = (boy + girl);
    cout << "Total Number of children expected are: " << total ;
    
return 0;
}

