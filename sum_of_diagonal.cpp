#include <iostream>
using namespace std;
int main() {
    int n;
    int sum = 0;
    cout << "Enter order of matrix: ";
    cin >> n;
    int a[n][n];
    cout << "Enter matrix elements:\n";
    for(int i = 0; i < n; j++){
        for(int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    for(int i =0; i < n; i++){
        sum += a[i][i];    //diagonal elements
    }
}