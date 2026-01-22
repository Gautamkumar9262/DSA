#include <iostream>
using namespace std;

int main() {
    int arr1[6]={1,2,3};
    int arr2[3]={2,5,6};
    for(int i=0, j=3; i<3, j<6; i++, j++){
        arr1[j]=arr2[i];
    }
    for(int i=0; i<6; i++){
        cout<<arr1[i]<<", ";
    }
    return 0;
}