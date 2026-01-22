#include <iostream>
using namespace std;

int spiral(int arr[][4], int n, int m){
    int srow=0;
    int scol=0;
    int erow=n-1;
    int ecol=m-1;
    while(scol<=ecol && srow <= erow){
    //top
    for(int i=scol; i<=ecol; i++){
        cout<<arr[srow][i]<<" ";
    }
    //right
    for(int i=srow+1;i<=erow; i++){
        cout<<arr[i][ecol]<<" ";
    }
    //bottom
    for(int i=ecol-1; i>=scol; i--){
        if(srow==erow){
            break;
        }
        cout<<arr[erow][i]<<" ";
    }
    for(int i=erow-1; i>=srow+1; i--){
        if(scol==ecol){
            break;
        }
        cout<<arr[i][scol]<<" ";
    }
    srow++;
    scol++;
    erow--;
    ecol--;
    }
}
int main() {
    int arr[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            cout<<arr[i][j]<<"   ";
        }
        cout<<endl;
    }
    cout<<endl;
    spiral(arr, 4, 4);
    return 0;
}