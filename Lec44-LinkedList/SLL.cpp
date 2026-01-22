 #include <iostream>
 using namespace std;
 
 struct Node {
    string data;
    Node* next;

    Node(string data) {
        this->data=data;
        this->next=NULL;
    }
 };

 //add first data 
 void addFirst(Node*& head,string data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        return;
    }
    newNode->next=head;
    head=newNode;
 }

 void printList(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
 }

 int main() {
    Node* head=NULL;
    addFirst(head,"Hello");
    addFirst(head,"World");
    printList(head);
    return 0;
 }