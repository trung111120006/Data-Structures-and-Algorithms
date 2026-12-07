// This is a reversing a linked list 
#include <iostream> 
using namespace std; 
struct Node {
    int data; 
    Node* next;
    Node* prev;

    Node (int value){
        data = value; 
        next = nullptr; 
        prev = nullptr;
    }
};

void insert_node(Node* &head, int value){
    Node* newNode = new Node (value);
    if (head == nullptr ){
        head = newNode;
        return ;
    }
    Node* temp = head; 
    while (temp -> next != nullptr){
        temp = temp -> next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void reverse_node(Node* &head){
    Node* cur = head;
    Node* prev = nullptr; 
    while (cur != nullptr){
        Node* next = cur -> next;
        cur -> next = prev;
        cur -> prev = next;
        prev = cur; 
        cur = next;
    }
    head = prev; 
}
void delete_node(Node* &head){
    Node* temp = head; 
    while (temp != nullptr){
        Node* next = temp -> next;
        delete temp; 
        temp = next;
    }
    head = nullptr; 
};
int main (){
    Node* head = nullptr;
    for (int value : {10, 20, 30, 40, 50, 60}) {
        insert_node(head, value);
    }
    reverse_node(head);
    delete_node(head);
    return 0;
}