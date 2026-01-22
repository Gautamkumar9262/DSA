#include <iostream>
using namespace std;

int main() {
    int arr[5]={10,12,14,16,18};
    int arr2[5]={};
    int k=2;
    for(int i=0; i<5; i++){
        arr2[(i+k)%5]=arr[i];
    }
    for(int i=0; i<5; i++){
        cout<<arr2[i]<<" ";
    }
    return 0;
}