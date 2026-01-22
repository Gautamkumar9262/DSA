#include <iostream>
using namespace std;

int main() {
    int arr[10]={12,34,16,19,54,65,15,98,78,56};
    for(int i=0; i<10;i++){
        for(int j=0; j<10; j++){
            if(arr[i]<arr[j]){
                swap(arr[i], arr[j]);
            }

        }
        
    }
    for(int x=0; x<10; x++){
        cout<<arr[x]<<" ";
    }
  
    int key;
    cout<<"Enter your key:"<<endl;
    cin>>key;

    int low = 0, high = 9, mid;
    bool found = false;
    while(low <= high){
        mid = (low +high)/2;
        if(arr[mid]==key){
            cout<<"Element found at index: "<<mid<<endl;
            found = true;
        }
        if(arr[mid] < key){
            low = mid + 1;
        } else {
            high = mid - 1;
        }

    }

    return 0;
}