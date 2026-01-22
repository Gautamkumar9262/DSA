#include <iostream>
#include <iomanip>
using namespace std;


int main() {
    const int n=4;
    int matrix[n][n]={0};
    int num=1;
    for(int d=0; d < 2*n-1; d++){
        for(int i= max(0, d-n+1); i <= min(n-1, d); i++){
            int row=i;
            int col=d-i;
            matrix[row][col]=num++;
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<setw(3)<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}