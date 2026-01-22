#include <iostream>
using namespace std;

class Node {
    public:
    string data;
    Node* next;

    Node(string data){
        this->data=data;
        this->next=nullptr;
    }
};

//Node Insert At head Position in List.
void addNodeAtHead(Node* &head, string data){
    Node* node3 = new Node(data);
    node3->next=head;
    head=node3;
};

//show all list of data
void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
};

int main() {
    Node* node1= new Node("Hello");
    Node* node2= new Node("World");

    cout<<node1->data<<" ";
    cout<<node2->data<<endl;

    Node* head = node1;
    print(head);

    addNodeAtHead(head, "gautam");
    print(head);
    addNodeAtHead(head, "kumar");
    print(head);
    addNodeAtHead(head, "Hi,");
    print(head);
    return 0;
}