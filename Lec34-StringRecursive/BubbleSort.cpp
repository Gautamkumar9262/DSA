#include <iostream>
#include <vector>
using namespace std;

int isSorted(vector<int> &arr, int n){
    for(int i=1; i<n; i++){
        if(arr[i] < arr[i-1]){
            return 0; // Not sorted
        }
    }
    return 1; // Sorted
}

int main() {
    vector<int> arr = {3, 6, 2, 7, 10};
    int n = arr.size();

    for(int i=0; i<n; i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}