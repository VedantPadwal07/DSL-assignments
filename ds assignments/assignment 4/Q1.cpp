#include<iostream>
using namespace std;
class Node{
    public:
    int data;  
    Node* next;
    Node* prev;
    Node(int d){
        this -> data = d;
        this -> next = NULL;
        this -> prev = NULL;
    }
    ~Node(){
        int val = this->data;
        if(next!=NULL){
            delete next;
            next = NULL;
        }
    }
};
void display(Node* head){
    Node*temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void insertAtHead(Node*&head,Node*&tail,int a){
    if(head==NULL){
        Node*temp = new Node(a);
        head = temp;
        tail = temp;
    }
    else{
    Node*temp = new Node(a);
    head->prev = temp;
    temp->next = head;
    head = temp;
    }
}
void insertAtTail(Node*&head,Node*&tail,int a){
    if(tail==NULL){
        Node*temp = new Node(a);
        tail=temp;
        head=temp;
    }
    else{
    Node*temp = new Node(a);
    tail->next = temp;
    temp->prev = tail;
    tail = temp;
    }
}
void insertAtPosition(Node*&head,Node*&tail,int a,int position){
    if(position == 1){
        insertAtHead(head,tail,a);
        return;
    }
    Node*temp = head;    
    int cnt=1;
    while(cnt<position-1){
        temp=temp->next;
        cnt++;
    }
    if(temp->next == NULL){
        insertAtTail(head,tail,a);
        return;
    }
    Node* nodeToinsert = new Node(a);
    nodeToinsert -> next = temp->next;
    temp->next->prev = nodeToinsert;
    temp->next = nodeToinsert;
    nodeToinsert->prev = temp; 
}
void deleteNode(int position, Node*&head, Node*&tail){  
    if(position == 1){
        Node*temp = head;
        temp->next->prev=NULL;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }
    else{
        Node*curr = head;
        Node*prev = NULL;
        int cnt=1;
        while(cnt < position){
            prev = curr;
            curr = curr->next ; 
            cnt++;
        }

        if(curr->next == NULL){
            tail = prev;
        }
        curr->prev = NULL;
        prev->next = curr -> next;
        curr->next = NULL;
        delete curr;
    }
}
int main(){
    Node* node1 = new Node(10);
    Node* head = node1;
    Node* tail = node1;
    display(head);
    insertAtHead(head,tail,20);
    display(head);
    insertAtTail(head,tail,5);
    insertAtTail(head,tail,4);
    display(head);
    insertAtPosition(head,tail,55,5);
    display(head);
    deleteNode(5,head,tail);
    display(head);
    cout<<tail->data<<endl;
    return 0;
}
