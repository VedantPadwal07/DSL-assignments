 #include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node*next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};
void insertAthead(Node*& head,int d){
    Node* temp = new Node(d);
    temp->next = head;
    head = temp ;
}
void insertAtTail(Node*&tail,int a){
    Node* temp = new Node(a);
    tail->next = temp;
    tail = temp;
}
void insertAtPosition(Node*&tail,Node*&head,int position,int b){
    if(position <= 0){ 
        cout << "Invalid position!" << endl;
        return;
    }
    if(position == 1){
        insertAthead(head,b);
        return;
    }
    Node*temp = head;
    int cnt=1;
    while(cnt<position-1 && temp!=NULL){
        temp=temp->next;
        cnt++;
    }
    if(temp == NULL){ 
        cout << "Position out of range!" << endl;
        return;
    }
    if(temp->next == NULL){
        insertAtTail(tail,b);
        return;
    }
    Node *nodeToInsert = new Node(b);
    nodeToInsert->next = temp->next;
    temp -> next = nodeToInsert;
}
void Display(Node*& head){
    Node*temp=head;
    while(temp!=NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout<<endl;
}
void deleteAtStart(Node*& head , Node*& tail) {
    if (head == NULL) return;
    Node* temp = head;
    head = head->next;
    delete temp;
    if (head == NULL) {   
        tail = NULL;
    }
}
void deleteAtEnd(Node* &head , Node* &tail) {
    if (head == NULL) {
        return; 
    }
    if (head->next == NULL) {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }
    Node* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }
    delete tail;       
    tail = temp;       
    tail->next = NULL; 
}
void deleteAtMiddle(Node*& head, Node*& tail) {
    if (head == NULL || head->next == NULL) {
        delete head;
        head = NULL;
        tail = NULL;   
        return;
    }
    int length = 0;
    Node* temp = head;
    while (temp != NULL) {
        length++;
        temp = temp->next;
    }
    int mid = length / 2;
    temp = head;
    for (int i = 1; i < mid; i++) {
        temp = temp->next;
    }
    Node* toDelete = temp->next;
    temp->next = temp->next->next;
    if (toDelete == tail) { 
        tail = temp;
    }
    delete toDelete;
}
int main(){
    Node *node1 = new Node(23);
    Node* head = node1;
    Node *tail = node1;
    insertAtTail(tail,12);
    Display(head);
    insertAtTail(tail,15);
    Display(head);
    insertAtPosition(tail,head,4,22);
    Display(head);
    deleteAtEnd(head , tail);
    Display(head);
    return 0;
}
