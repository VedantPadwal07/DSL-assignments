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
void concatenateDLL(Node*& head1, Node*& tail1, Node*& head2, Node*& tail2) {
    if (head1 == NULL) { 
        head1 = head2;
        tail1 = tail2;
        return;
    }
    if (head2 == NULL) return; 
    tail1->next = head2;
    head2->prev = tail1;
    tail1 = tail2; 
}
int main() {
    Node* head1 = NULL;
    Node* tail1 = NULL;
    Node* head2 = NULL;
    Node* tail2 = NULL;
    insertAtTail(head1, tail1, 10);
    insertAtTail(head1, tail1, 20);
    insertAtTail(head1, tail1, 30);
    insertAtTail(head2, tail2, 40);
    insertAtTail(head2, tail2, 50);
    insertAtTail(head2, tail2, 60);
    cout << "First DLL: ";
    display(head1);
    cout << "Second DLL: ";
    display(head2);
    concatenateDLL(head1, tail1, head2, tail2);
    cout << "Concatenated DLL: ";
    display(head1);
    return 0;
}
