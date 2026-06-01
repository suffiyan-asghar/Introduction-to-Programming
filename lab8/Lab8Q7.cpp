#include <vector>
#include <iostream>

using namespace std;
bool canBalance(vector <int> v){
    int vectorSize = v.size();
    int sum1 = 0;
    int sum2 = 0;
    for (int i =0;i<vectorSize/2;i++){
        sum1 = sum1 + v[i];
    }
    for (int i =(vectorSize/2);i<vectorSize;i++){
        sum2 = sum2 + v[i];
    }
    if (sum1==sum2){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    vector <int> v1 ={2, 1, 1, 2, 1};

    bool o = canBalance(v1);
    if (o==true){
        cout << "true";
    }
    else{
        cout << "false";
    }
}