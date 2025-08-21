#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};
void insertAtTail(Node*& head, int val) {
    Node* temp = new Node(val);
    if (head == NULL) {
        head = temp;
        head->next = head;  
        return;
    }
    Node* curr = head;
    while (curr->next != head) {
        curr = curr->next;
    }
    curr->next = temp;
    temp->next = head;
}
void display(Node* head) {
    if (head == NULL) return;
    Node* curr = head;
    do {
        cout << curr->data << " ";
        curr = curr->next;
    } while (curr != head);
    cout << endl;
}
void mergeCircular(Node*& head1, Node*& head2) {
    if (head1 == NULL) {
        head1 = head2;
        return;
    }
    if (head2 == NULL) {
        return;
    }
    Node* curr1 = head1;
    while (curr1->next != head1) {
        curr1 = curr1->next;
    }
    curr1->next = NULL;
    Node* curr2 = head2;
    while (curr2->next != head2) {
        curr2 = curr2->next;
    }
    curr2->next = NULL;
    Node* first, *second;
    if (head1->data < head2->data) {
        first = head1;
        second = head2;
    } else {
        first = head2;
        second = head1;
    }
    head1 = first;  
    Node* currF = first;
    Node* nextF = currF->next;
    Node* currS = second;
    Node* nextS;
    while (nextF != NULL && currS != NULL) {
        if ((currS->data >= currF->data) && (currS->data <= nextF->data)) {
            currF->next = currS;
            nextS = currS->next;
            currS->next = nextF;
            currF = currS;
            currS = nextS;
        } else {
            currF = nextF;
            nextF = nextF->next;

            if (nextF == NULL) {
                currF->next = currS;
                break;
            }
        }
    }
    Node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head1;
    head2 = NULL;
}
int main() {
    Node* head1 = NULL;
    Node* head2 = NULL;
    insertAtTail(head1, 1);
    insertAtTail(head1, 4);
    insertAtTail(head1, 7);
    insertAtTail(head2, 2);
    insertAtTail(head2, 3);
    insertAtTail(head2, 6);
    insertAtTail(head2, 8);
    cout << "First Circular List: ";
    display(head1);
    cout << "Second Circular List: ";
    display(head2);
    mergeCircular(head1, head2);
    cout << "Merged Circular List: ";
    display(head1);
    return 0;
}
