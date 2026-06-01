#include <iostream>
using namespace std;


int findMaxHelper(const int a[], int n) {
    if (n == 1) 
        return a[0];
    
    int m = findMaxHelper(a, n - 1); 

   
    if (m > a[n - 1])
        return m;
    else
        return a[n - 1];
}


int findMax(const int a[], int n) {
    return findMaxHelper(a, n);
}

int main() {
    int arr[] = {1, 8, 3, 6, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "The maximum element is: " << findMax(arr, n) << endl;
    return 0;
}
