#include <iostream>
#include <array>
#include <algorithm>    
using namespace std;
int main(){
    array <int, 5> arr = {10, 20, 30, 40, 50};
    cout << "Size of array: " << arr.size() << endl;
    cout << "Elements of array: ";
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "First element: " << arr.front() << endl;
    cout << "Last element: " << arr.back() << endl;
    cout << "Array is empty: " << (arr.empty() ? "Yes" : "No") << endl;
    cout << "Array after filling with 0: ";
    arr.fill(0);
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Array after sorting: ";
    sort(arr.begin(), arr.end());
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}