#include <iostream> 
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};

void insertAtStart(int data, Node* &head){
    Node* n1 = new Node(data);
    if(head==NULL){
        head=n1;
        return;
    }
    n1->next=head;
    head=n1;
}

void insertAtLast(int data, Node* &last ){
    Node* t;
    Node* n1 = new Node(data);
    t=last;
    while(t->next!=NULL){
        t=t->next;
    }
    t->next=n1;
}

void print(Node* head){
    Node* temp = head;
    while(head!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
}

void print2(Node* last){
    Node* temp = last;
    while(last!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
}

int main() {
    Node* head = NULL;
    Node* last = NULL;

    insertAtStart(10, head);
    insertAtStart(20, head);
    insertAtStart(30, head);
    cout<<"Insert at start:";
    print(head);

    insertAtLast(10,last);
    insertAtLast(20,last);
    insertAtLast(30,last);
    cout<<"Insert At End:";
    print2(last);
    return 0;
}