#include <iostream>
using namespace std;


int firstOccurence(int arr[], int size, int key) {
        int start = 0;
        int end = size - 1;
        int ans = -1;
        while(start <= end) {
            int mid = (start + end)/2;
            if(arr[mid] == key) {
                ans = mid;
                end = mid - 1;
            }
            else if(arr[mid] < key) {
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return ans;
    }
    int lastOccurence(int arr[], int size, int key) {
        int start = 0;
        int end = size - 1;
        int ans = -1;
        while(start <= end) {
            int mid = (start + end)/2;
            if(arr[mid] == key) {
                ans = mid;
                start = mid + 1;
            }
            else if(arr[mid] < key) {
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return ans;
    }
    
    
int main() {
        int arr[10] = {1, 2, 3, 5, 5, 5, 7, 8, 9, 10};
        int key = 5;
        cout << "Total Occurences of " << key << " is " << lastOccurence(arr, 10, key) - firstOccurence(arr, 10, key) + 1 << endl;
        cout << "First Occurence of " << key << " is at index " << firstOccurence(arr, 10, key) << endl;
        cout << "Last Occurence of " << key << " is at index " << lastOccurence(arr, 10, key) << endl;
        return 0;       
    }
