#include <iostream>
using namespace std;

int main() {
    int arr[6]={23,25,31,12,11,78};
    for(int i=0,j=1;(i<j) && (i<=4 && j<=5);i+=2,j+=2){
        int start=arr[i];
        arr[i]=arr[j];
        arr[j]=start;
    }
    for(int i=0; i<6; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}