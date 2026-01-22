#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> vec = {10, 20, 30, 40, 50};
    cout << vec.capacity() << endl;
    vec.push_back(60);
    cout << vec.capacity() << endl;
    vec.push_back(70);
    cout << vec.capacity() << endl;

    cout<<"Size of vector: " << vec.size() << endl;
    cout<<"Elements of vector: ";
    for(int i : vec){
        cout <<i<<" ";
    }
    cout << endl;
    cout<<"First element: " << vec.front() << endl;
    cout<<"Last element: " << vec.back() << endl;
    cout<<"Vector is empty: " << (vec.empty() ? "Yes" : "No") << endl;

    vec.pop_back();
    cout<<"After pop_back, Last element: " << vec.back() << endl;
    cout<<"Size of vector after pop_back: " << vec.size() << endl;

    cout<< "After clearing the vector: ";
    vec.clear();
    cout<<"Size: " << vec.size() << ", Capacity: " << vec.capacity() << endl;
    return 0;
}