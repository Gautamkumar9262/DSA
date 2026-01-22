#include <iostream>
using namespace std;

//Node class ka code hain
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data=data;
        this->next=nullptr;
    }
};
//Linked List ka code hain
class LinkedList{
    public:
    Node* head;

    LinkedList(){
        head=nullptr;
    }

    //append function ye LinkedList ka member function hain.
    void append(int val){
        Node* node1 = new Node(val);
        if(head==nullptr){
            head=node1;
            return;
        }
        Node* temp = head;
            while(temp->next!=nullptr){
                temp=temp->next;
            }
            temp->next=node1;
        
    }

    //append function ye LinkedList ka member function hain from start se.
    void appendAtStart(int val){
        Node* node1 = new Node(val);
        if(head==nullptr){
            head=node1;
            return;
        }
        node1->next=head;
        head=node1;
    }

    //append function ye LinkedList ka member function hain from given position se.
    void appendAtPosition(int val, int pos){
        Node* node1 = new Node(val);
        if(head==nullptr){
            head=node1;
            return;
        }
        if(pos==0){
            node1->next=head;
            head=node1;
            return;
        }
        Node* temp = head;
        for(int i=0;i<pos-1 && temp!=nullptr;i++){
            temp=temp->next;
        }
        if(temp==nullptr){
            cout<<"Position out of bounds"<<endl;
            return;
        }
        node1->next=temp->next;
        temp->next=node1;
    }

    //display function ye LinkedList ka member function hain.
    void display(){
        Node* temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }

    //delete function ye LinkedList ka member function hain.
    void deleteValue(int val){
        if(head==nullptr){
            cout<<"List is empty"<<endl;
            return;
        }
        if(head->data==val){
            Node* temp=head;
            head=head->next;
            delete temp;
            return;
        }
        Node* temp=head;
        while(temp->next!=nullptr && temp->next->data!=val){
            temp=temp->next;
        }
        if(temp->next==nullptr){
            cout<<"Value not found"<<endl;
            return;
        }
        Node* nodeToDelete=temp->next;
        temp->next=temp->next->next;
        delete nodeToDelete;
    }

    //search function ye LinkedList ka member function hain.
    bool search(int val){
        Node* temp=head;
        while(temp!=nullptr){
            if(temp->data==val){
                return true;
            }
            temp=temp->next;
        }
        return false;
    }
    //reverse function ye LinkedList ka member function hain.
    void reverse(){
        Node* prev=nullptr;
        Node* curr=head;
        Node* next=nullptr;
        while(curr!=nullptr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        head=prev;  
    }

    //Destructor to free memory
    ~LinkedList(){
        Node* temp=head;
        while(temp!=nullptr){
            Node* next=temp->next;
            delete temp;
            temp=next;
        }
    }
};

int main() {
    LinkedList list;
    list.append(10);
    list.append(20);
    list.append(30);
    list.appendAtStart(5);
    list.appendAtPosition(15,2);
    cout<<"Linked List"<<endl;
    list.display();
    cout<<"After deleting 20"<<endl;
    list.deleteValue(20);
    list.display();
    cout<<"Searching for 15: "<<(list.search(15) ? "Found" : "Not Found")<<endl;
    cout<<"Reversing the list"<<endl;
    list.reverse();
    list.display();
    
    return 0;
}