#include <iostream>
#include <vector>
using namespace std;
int scoresAverage(vector <int> v){
    int avg1 = 0;
    int avg2 = 0;
    int sum1=0,sum2=0,count=0;
    for(int i=0;i<v.size()/2;i++){
        sum1 = sum1 + v[i];
        count ++;
    }
    avg1 = sum1/count;
    count = 0;
    for(int i=(v.size()/2);i<v.size();i++){
        sum2 = sum2 + v[i];
        count ++;
    }
    avg2 = sum2/count;
    if (avg1 < avg2){
        return avg2;
    }
    else{
        return avg1;
    }
    
}
int main(){
    vector <int> v = {2, 2, 4, 4};
    int o = scoresAverage(v);
    cout << "Output is " << o;
}
