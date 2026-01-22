#include <iostream>
using namespace std;

int main() {
    // int arr[10]={1,2,3,4,5};
    // int *p = arr;
    // cout<<arr<<endl;
    // cout<<*p<<endl;
    // cout<<*(p+2)<<endl; 
    // cout<<*(arr+1)<<endl;


    // int i=3;
    // cout<<i[arr]<<endl;   
    // cout<<sizeof(arr)<<endl;
    // cout<<sizeof(p);

    //error
    // int arr[10];
    // arr=arr+1;
    // cout<<arr;

    int arr[10];
    int *p=arr;
    cout<<p<<endl;
    cout<<p+1;
    return 0;
}