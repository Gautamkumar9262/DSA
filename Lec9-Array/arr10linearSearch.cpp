#include <iostream>
using namespace std;

bool linearSearch(int arr[], int num, int key){
    for(int i=0; i<num; i++){
        if(arr[i]==key){
            return 1;
        }
    }
    return 0;
}

int main() {
    int arr[10]={5,10,25,34,56,-12,45,67,81,99};
    cout<<"Enter a key:";
    int key;
    cin>>key;
    bool found=linearSearch(arr, 10, key);
    if(found){
        cout<<"Found";
    }
    else{
        cout<<"Not found!";
    }
}