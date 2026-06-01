#include <iostream>
#include <vector>
using namespace std;
bool vector_eq(vector<int> v1, vector<int> v2){
    
    bool flag = true;
    if (v1.size()!=v2.size()){
        flag = false;
    }
    for (int i =0;(i<v1.size());i++){
        if (v1[i] != v2[i]){
            flag = false;
            break;
        }
    }
    return flag;

}
int main(){
    vector <int> v1 = {2,8,1,8,2};
    vector <int> v2 = {2,9,1,8,2};
    bool o = vector_eq(v1,v2);
    if (o==true){
        cout << "true";
    }
    else{
        cout << "false";
    }
}