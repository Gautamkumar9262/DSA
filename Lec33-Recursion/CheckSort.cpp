#include <iostream>
using namespace std;

int isSorted(int arr[], int size) {
    // Base case: An array of size 0 or 1 is sorted
    if (size == 0 || size == 1) {
        return 1; // true
    }
    // Check if the first two elements are in order
    if (arr[0] > arr[1]) {
        return 0; // false
    }
    // Recursive case: Check the rest of the array
    return isSorted(arr + 1, size - 1);
}

int main() {
    int arr[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int size = 10;
    isSorted(arr, size) ? cout << "Array is sorted" : cout << "Array is not sorted";
    return 0;
}