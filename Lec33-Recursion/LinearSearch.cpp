#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int key) {
    if(size == 0){
        return false;
    }
    if(arr[0]==key){
        return true;
    }
    return linearSearch(arr+1, size-1, key);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    linearSearch(arr, size, 5) ? cout << "Element found" : cout << "Element not found";
    return 0;
}