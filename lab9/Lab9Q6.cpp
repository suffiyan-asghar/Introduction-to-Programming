
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> toMatrix(int x){
    vector<vector<int>> arr (3,vector <int> (3,0));
   
    for (int i = 2; i >= 0; i--) {
            for (int j = 2; j >= 0; j--) {
                arr[i][j] = x % 2;
                x /= 2;
            }
        }
        
        return arr;
    }
void printCoinsMatrix(const vector<vector<int>>& arr){
    for(int i=0 ; i<3 ;i++){
        for (int j=0 ;j<3 ; j++){
            if (arr[i][j]==1){
                cout << "T";
            }
            else {
                cout << "H";
            }
        }
        cout <<endl;
    }
}



int main()
{
    int n;
    cout << "Please Enter A Number Between 0 and 511:";
    cin >> n;
    vector <vector<int>> arr= toMatrix(n);
    printCoinsMatrix(arr);

}


