#include <iostream>
using namespace std;

int main() {
    int arr[5]={1,2,3,4,5};
    int num=5;
    for(int i=0, j=1; i<5, j<5; j++){
        if((arr[i]+arr[j])==num){
            cout<<arr[i], arr[j];