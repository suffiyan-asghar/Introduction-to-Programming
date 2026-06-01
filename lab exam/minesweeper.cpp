#include <iostream>
using namespace std;
int** mines_count(bool** mines, int m, int n){
	for (int i = 0;i<m;i++){
		for (int j =0;j<n;j++){
			for (int k = 0; k<3;k++){
				if (mines[i+1][j] == true){
					mines[i+1][j] = 99;
					mines[i][j]  = 1;
				}
			}
		}
	}
}
