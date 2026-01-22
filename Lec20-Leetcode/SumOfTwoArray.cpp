#include <iostream>
using namespace std;

int main() {
    int arr[3]={9,2,9};
    int arr2[3]={4,4,4};
    int arr3[3]={};
    int rem=0;
    int sum;
    for(int i=3-1; i>=0; i--){
        sum=arr[i]+arr2[i]+rem;
        rem=sum/10;
        sum=sum%10;
        arr3[i]=sum;
    }
    for(int i=0;i<3;i++){
        cout<<arr3[i]<<" ";
    }
    return 0;
}