#include <iostream>
using namespace std;

int main() {
    int arr[6]={10,23,45,21,5,7};
    for(int i=0;i<6;i+=2){
        if(i<6){
            swap(arr[i], arr[i+1]);
       }
    }
    for(int i=0; i<6; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}