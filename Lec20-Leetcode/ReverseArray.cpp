#include <iostream>
using namespace std;

int main() {
    int arr[4]={1,3,2,4};
    for(int i=0,j=3; i<=j; i++, j--){
        swap(arr[i], arr[j]);
    }
    for(int k=0; k<=3; k++){
        cout<<arr[k];
    }
    return 0;
}