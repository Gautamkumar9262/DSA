#include <iostream>
using namespace std;

int add(int arr[], int num){
    int sum=0;
    for(int i=0; i<num; i++){
        sum+=arr[i];
    }
    cout<<"Sum of array:"<<sum;
}

int main() {
    int arr[100];
    cout<<"Enter the size of array:";
    int num;
    cin>>num;
    cout<<"Enter the element:";
    for(int j=0; j<num; j++){
        cin>>arr[j];
    }

    add(arr, num);
    return 0;
}   