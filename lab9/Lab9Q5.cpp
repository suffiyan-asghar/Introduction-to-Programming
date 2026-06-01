
#include <iostream>
#include <vector>
#include <random>
using namespace std;


vector<vector<int>> genRandomMatrix(int m, int n){
    srand(time(0));
    vector<vector<int>> a (n,vector <int> (m,0));
    for (int i=0; i<n ; i++){
        for (int j=0; j<m; j++ ){
            a[i][j]= rand()%2;
        }
    }
    return a;
}

void printMatrix(const vector<vector<int>>& a){
    for (int i=0; i<a.size(); i++){
        for (int j=0; j<a[0].size(); j++){
            cout << a[i][j];
        }
        cout << endl;
    }
}

int findMaxOnesRow(const vector<vector<int>>& a){
    int ones=0;
    int max=0;
    int row=0;
    for(int i=0; i<a.size(); i++){
        for (int j=0 ; j<a[0].size(); j++){
            if (a[i][j]==1){
                ones++;
            }
        }
        if (ones > max){
            max=ones;
            row=i;
            
        }
        ones=0;
    }
    return row;
}

int findMaxOnesCol(const vector<vector<int>>& a){
    int ones=0;
    int max=0;
    int col=0;
    for(int i=0; i<a.size(); i++){
        for (int j=0 ; j<a[0].size(); j++){
            if (a[j][i]==1){
                ones++;
            }
        }
        if (ones > max){
            max=ones;
            col=i;
            
        }
        ones=0;

    }
    return col;
}


int main(){
    vector<vector<int>> a = genRandomMatrix(4,4);
    printMatrix(a);
    cout << "The Largest row index is: "  << findMaxOnesRow(a) << endl;
    cout << "The Largest column index is: " << findMaxOnesCol(a);

    
    return 0;
    
}   