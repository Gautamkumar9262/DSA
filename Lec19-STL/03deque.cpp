#include <iostream>
#include <deque>
#include <algorithm>
using namespace std;
int main(){
    deque<int> d = {10, 20, 30, 40, 50};
    cout << "Size of deque: " << d.size() << endl;

    cout << "Elements of deque: ";
    for(int i : d){
        cout << i << " ";
    }
    cout << endl;
    cout << "First element: " << d.front() << endl;
    cout << "Last element: " << d.back() << endl;

    cout << "Deque is empty: " << (d.empty() ? "Yes" : "No") << endl;
    d.push_front(5);
    d.push_back(60);
    cout << "Elements of deque after push_front and push_back: ";
    for(int i : d){
        cout << i << " ";
    }
    cout << endl;
    d.pop_front();
    d.pop_back();
    cout << "Elements of deque after pop_front and pop_back: ";
    for(int i : d){
        cout << i << " ";
    }
    cout << endl;
    sort(d.begin(), d.end());
    cout << "Elements of deque after sorting: ";
    for(int i : d){
        cout << i << " ";
    }
    cout << endl;
    return 0;
}