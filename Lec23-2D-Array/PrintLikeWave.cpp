#include <iostream>
using namespace std;

//show functionn which shows the data in form of 2d array.
int show(int arr[][3], int row, int col){
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
//Wave result function which shows the wave array.
int Wave(int arr[][3], int row, int col){
    for(int i=0; i<row; i++){
        for(int j=0;  j<col; j++){
            if(i%2==0){
                cout<<arr[j][i]<<" ";
            }else if(j%2!=0){
                for(int n=row-1; n>=0; n--){
                    cout<<arr[n][j]<<" ";
                }
                
            }
        }
    }
}

//main function which is handle everything.
int main() {
    cout<<"***********Print like Wave*************"<<endl;
    int arr[3][3]={};
    cout<<"Enter a number:"<<endl;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cin>>arr[i][j];
        }
        
    }
    show(arr, 3 , 3);
    Wave(arr, 3, 3);
    return 0;
}