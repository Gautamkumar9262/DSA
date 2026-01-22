#include <iostream>
using namespace std;

BinarySearch(int arr[], int size, int key){
    if(size == 0){
        return false;
    }
    int mid = size/2;
    if(arr[mid]==key){
        return true;
    }
    if(arr[mid]<key){
        return BinarySearch(arr+mid+1, size-mid-1, key);
    }
    else{
        return BinarySearch(arr, mid, key);
    }
}

int main() {
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int size = 10;
    BinarySearch(arr, size, 14) ? cout << "Element found" : cout << "Element not found";
    return 0;
}