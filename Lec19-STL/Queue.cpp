#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    cout<<"first elements:"<<q.front()<<endl;

    q.pop();

    cout<<"Afetr Pop"<<endl;

        cout<<"first elements:"<<q.front()<<endl;

    return 0;
}