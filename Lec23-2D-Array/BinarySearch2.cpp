#include <iostream>
using namespace std;

int Search(int arr[][3], int row, int col, int target){
    int rowIndex=0;
    int colIndex=col-1;
    while(rowIndex < row && colIndex>=0){
        int element = arr[rowIndex][colIndex];

        if(element==target){
            cout<<"Element found";
        }
        if(element< target){
            rowIndex++;
        }
        else{
            colIndex--;
        }
    }
    return 0;
}

int main() {
    cout<<"*************2.Binary Search on 2D array**************"<<endl;
    int arr[3][3]={{1,4,7},{2,5,8},{3,6,9}};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){           
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int n;
    cout<<"Enter a number:";
    cin>>n;
    Search(arr, 3, 3, n);
    return 0;
}