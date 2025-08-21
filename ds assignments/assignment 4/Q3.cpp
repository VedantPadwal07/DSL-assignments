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
void sortDLL(Node*& head) {
    if (head == NULL || head->next == NULL) return;
    for (Node* i = head; i != NULL; i = i->next) {
        for (Node* j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                int temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}
int main() {
    Node* head = NULL;
    Node* tail = NULL;
    insertAtTail(head, tail, 40);
    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 30);
    insertAtTail(head, tail, 20);
    cout << "Original DLL: ";
    display(head);
    sortDLL(head);
    cout << "Sorted DLL: ";
    display(head);
    return 0;
}
