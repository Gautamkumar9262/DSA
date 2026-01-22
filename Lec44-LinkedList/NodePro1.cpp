#include <iostream>
using namespace std;

class Node{ 
    public:
    int data;
    Node* next; //next ek variable hai jo Node class ka address rakha hai as pointer.
    Node(int value){
            data=value;
            next=nullptr;        
    }
};

int main() {
    Node* first= new Node(10);
    cout<<first-> data<<endl;
    cout<<first-> next<<endl;
    Node* second = new Node(20);
    first->next = second;
    cout<<second-> data<<endl;
    cout<<second-> next<<endl;
    return 0;
}