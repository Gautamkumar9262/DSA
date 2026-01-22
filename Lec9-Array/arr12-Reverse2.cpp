#include <iostream>
using namespace std;

int main() {
    int arr[6]={12,20,34,99,102,1};
    cout<<"Normal Array:";
    for(int i=0; i<6;i++){
        cout<<arr[i]<<" ";
    }

    for(int i=0, j=5;i<=j;i++,j--){
        
        int start=arr[i];
        arr[i]=arr[j];
        arr[j]=start;
    }
    cout<<endl<<"Reverse array:";
    for(int i=0; i<6;i++){
        cout<<arr[i]<<" ";
    }
    return 0; 
}