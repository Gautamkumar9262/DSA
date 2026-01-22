#include <iostream>
using namespace std;

int main() {
    int arr[6]={12,20,34,99,102,1};
    int arr2[6];
    for(int i=5, j=0; i>=0; i--,j++){
        arr2[j]=arr[i];
    }

    for(int i=0; i<6; i++){
        cout<<arr2[i]<<" ";
    }
    return 0;
}