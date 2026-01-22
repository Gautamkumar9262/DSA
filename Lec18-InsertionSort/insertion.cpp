#include <iostream>
using namespace std;

int main() {
    int arr[5]={4,12,11,20};
    for(int i=1; i<4; i++){
        int temp=arr[i];
        int j=i-1;
        for(; j>=0; j--){
            if(arr[j]>temp){
            arr[j+1]=arr[j];
            }
            else{
                break;
            }
        }
        arr[j+1]=temp;
    }

    for(int i=0; i<4; i++){
        cout<<" "<<arr[i];
    }
    return 0;
}