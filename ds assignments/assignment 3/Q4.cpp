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
bool recursiveSearch(Node* head, int key) {
    if (head == NULL) return false;
    if (head->data == key) return true;
    return recursiveSearch(head->next, key);
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    int ele;
    cin >> ele;
    if (recursiveSearch(head, ele)) {
        cout << ele << " found in the LL";
    } else {
        cout << ele << " not found in the LL";
    }
    return 0;
}
