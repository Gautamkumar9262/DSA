#include <iostream>
using namespace std;

int main() {
    cout<<"i am searching..."<<endl;
    int arr[6] = {2, 4, 6, 8, 10, 12};
    int start=0;
    int end=5;
    int mid;
    int key = 6;
    
    while(start <= end){
        mid=(start+end)/2;

        if(arr[mid]==key){
            cout<<"found:"<<arr[mid]<<" At index: "<<mid;
            break;
        }
        if(arr[mid]  < key){
            start=mid+1;

        }
        else{
            end=mid-1;
        }

    }

    return 0;
}