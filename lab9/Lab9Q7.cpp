#include<iostream>
#include<vector>
using namespace std;

int main ()
{
vector<vector<int>> a = {
{5, 3, 4, 6, 7, 8, 9, 1, 2},
{6, 7, 2, 1, 9, 5, 3, 4, 8},
{1, 9, 11, 3, 4, 2, 5, 6, 7},
{8, 5, 9, 7, 6, 1, 4, 2, 3},
{4, 2, 6, 8, 5, 3, 7, 9, 1},
{7, 1, 3, 9, 2, 4, 8, 5, 6},
{9, 6, 1, 5, 3, 7, 2, 8, 4},
{2, 8, 7, 4, 1, 9, 6, 3, 5},
{3, 4, 5, 2, 8, 6, 1, 7, 9} };



for (int i = 0; i < a[0].size(); i++) 
{
    for (int j = 0; j < a[0].size(); j++) 
    {
        for (int k = 0; k < a[0].size(); k++ ) 
        {
            if ((a[j][i] == a[k][i] || a[i][j] == a[i][k]) && j != k)
            {
                cout << "Not a valid solution.";
                return 0;
            }
            if (a[i][j] > 9 || a[i][j] < 1) 
            {
                cout << "Solution must contain numbers between 1-9 (inclusive).";
                return 0;
            }
        }
    }
}
 cout << "It is a valid solution.";
 

    return 0;
}