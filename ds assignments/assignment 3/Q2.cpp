#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = NULL;
    }
};
void insert(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        head->next = head; 
        return;
    }
    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}
void display(Node* head) {
    if (head == NULL) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}
void deleteEvenPositions(Node*& head) {
    if (head == NULL || head->next == head) return; // empty or single node

    Node* prev = head;
    Node* curr = head->next;
    int pos = 2;

    while (curr != head) {
        if (pos % 2 == 0) { // even position
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        } else {
            prev = curr;
            curr = curr->next;
        }
        pos++;
    }
    if ((pos - 1) % 2 == 0) {
        head = head->next;
    }
}
int main() {
    Node* head = NULL;
    for (int i = 1; i <= 5; i++) {
        insert(head, i);
    }
    cout << "Original Circular Linked List: ";
    display(head);
    deleteEvenPositions(head);
    cout << "After deleting even positions: ";
    display(head);
    return 0;
}
