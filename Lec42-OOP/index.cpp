#include <iostream>
using namespace std;

int main() {
    int  arr[7]={0,-8,9,3,-4,5,-6};
    for(int i=0; i<7; i++){
        if(arr[i]>=0){
            cout<<arr[i]<<" ";
        }
    }
    for(int i=0; i<7; i++){
        if(arr[i]<0){
            cout<<arr[i]<<" ";
        }
    }
    
    return 0;
}