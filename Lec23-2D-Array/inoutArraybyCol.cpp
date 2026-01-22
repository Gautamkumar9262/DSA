#include <iostream>
using namespace std;

int showArray(int arr[][4], int row, int col){
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

bool isPresent(int arr[][4], int tar, int row, int col){
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            if(arr[i][j]==tar){
                return true;
            }
        }
    }
}


int main() {
    int arr[3][4]={};
    int tar;
    cout<<"Enter a array value row wise:";
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            cin>>arr[i][j];
        }
    }
    showArray(arr, 3,4); 
    cout<<"Enter target:";
    cin>>tar;
    if(isPresent(arr, tar, 3, 4)!=true){
        cout<<"Element not found"<<endl;
    }
    else{
        cout<<"Element found"<<endl;
    }
    
    return 0;
}