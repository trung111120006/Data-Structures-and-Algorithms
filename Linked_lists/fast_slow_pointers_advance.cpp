// Floyd's cycle detection algorithms
#include <bits/stdc++.h>
using namespace std; 

struct Node {
    int data;
    Node* next; 
    Node (int value){
        data = value; 
        next = nullptr;
    }
};

void insert_node(Node* &head, int value){
    Node *newNode = new Node(value);
    if (head == nullptr){
        head = newNode; 
        return; 
    }
    Node* temp = head;
    while(temp -> next != nullptr){
        temp = temp -> next;
    }
    temp -> next = newNode;
}
bool cycle_check (Node * &head){
    Node* fast = head; 
    Node* slow = head;
    while (fast != nullptr && fast !=nullptr){
        slow = slow -> next;
        fast = fast -> next -> next;
        if(slow == fast) return true; 
    }
    return false;
}
int main(){
    Node* head = nullptr;// print head = 10;
    for (int value : {10, 20, 30, 40, 50}){
        insert_node(head, value);
    }
    cout << "has Cycle" << cycle_check(head) ;
    return 0;
}