#include <iostream>
using namespace std;
 struct Node {
    int data;
    Node* next;
    Node(int val): data(val), next(nullptr) {}
};

int main() {
    cout << "Hello, Linked List!" << endl;

    //create nodes
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);

    //link nodes
    head->next = second;
    second->next = third;
    third->next = nullptr;

    //traverse the list
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "nullptr" << endl;

    // Clean up memory
    delete head;
    delete second;
    delete third;

    return 0;
    
}