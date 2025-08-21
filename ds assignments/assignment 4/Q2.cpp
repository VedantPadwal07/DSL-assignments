#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int val) {
        data = val;
        prev = NULL;
        next = NULL;
    }
};
void insertAtTail(Node*& head, Node*& tail, int a) {
    if (tail == NULL) {
        Node* temp = new Node(a);
        tail = temp;
        head = temp;
    } else {
        Node* temp = new Node(a);
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
void reverseDLL(Node*& head, Node*& tail) {
    if (head == NULL || head->next == NULL) return;
    Node* curr = head;
    Node* temp = head;
    Node* Last = NULL;
    while (curr != NULL) {
        Last = curr->prev;
        curr->prev = curr->next;
        curr->next = Last;
        curr = curr->prev; 
    }
    head = Last->prev; 
    tail = temp;       
}
int main() {
    Node* head = NULL;
    Node* tail = NULL;
    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 20);
    insertAtTail(head, tail, 30);
    insertAtTail(head, tail, 40);
    cout << "Original DLL: ";
    display(head);
    reverseDLL(head, tail);
    cout << "Reversed DLL: ";
    display(head);
    return 0;
}
