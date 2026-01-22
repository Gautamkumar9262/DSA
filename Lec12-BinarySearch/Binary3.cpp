#include <iostream>
using namespace std;

int main() {
    cout<<"I am binary search..."<<endl;
    int arr[7]={1,2,3,4,5,6,7};
    int start=0;
    int end=6;
    int mid;
    int key;
    cout<<"Enter the key:";
    cin>>key;
    while(start <= end){
        mid=(start+end)/2;
        if(arr[mid]==key){
            cout<<"I Found it"<< arr[mid]<<" at index "<<mid;
        }
        if(arr[mid] < key){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    
    return 0;
}