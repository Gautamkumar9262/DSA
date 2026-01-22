#include <iostream>
using namespace std;

int main() {
    int arr[5] = {0,1,3,1,0};
    int start = 0;
    int end = 4;
    while(start < end) {
        int mid = (start + end)/2;
        if(arr[mid] < arr[mid + 1]) {
            start = mid + 1;
        }
        else {
            end = mid;
        }
    }
    cout << "Peak element is at index " << start << endl;
    return 0;
}
