#include <iostream>
#include <deque>
using namespace std;

int main() {

    deque<int> d;
    d.push_back(10);
    d.push_front(20);
    d.push_back(30);
    cout<<"Front:"<<d.front()<<endl;
    cout<<"Back:"<<d.back()<<endl;
    cout<<"Middle:"<<d.at(1)<<endl;

    d.erase(d.begin(),d.begin()+1);

    cout<<"Element in Queue:";
    for(int i:d){
        cout<<i<<" ";
    }
    
    return 0;
}