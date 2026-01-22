#include <iostream>
using namespace std;

int rotate[3][3]={};

int Rotate(int arr[][3], int n, int m){
    for(int i=2; i>=0; i--){
        for(int j=0; j<3; j++){
            rotate[i][j]=arr[j][i];
        }
    }
}

int main() {

    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    Rotate(arr, 3, 3);
    cout<<"***********After Rotate 2D array************"<<endl;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<rotate[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}