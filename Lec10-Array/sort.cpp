#include <iostream>
using namespace std;

void print(int arr[], int n){
    for(int i=0; i<n-1; i++){
        cout<<arr[i];
    }
}

int main() {
    int arr[8]={1,0,0,1,1,0,1,0};
    int i=0;
    int j=7;
    while(i<j){
    while(arr[i]==0 && i<j){
        i++;
    }
    while(arr[j]==1 && i<j){
        j--;
    }
    if(i<j){
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
    }
    print(arr, 8);
    return 0;
}