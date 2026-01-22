#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> ls;
    ls.push_front(10);
    ls.push_back(20);
    ls.pop_back();

    for(int i:ls){
        cout<<i<<" ";
    }

    
    return 0;
}