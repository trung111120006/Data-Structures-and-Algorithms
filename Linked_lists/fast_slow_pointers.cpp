/*
Fast and slow pointer is a technique use 2 pointer in struct but each it has different speed.
- show : move 1 Node every slop
- fast : move 2 Node every slop
*/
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
void insert_node(Node*& head, int value) {
    Node* newNode = new Node(value);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

Node* middle_node(Node* head) {
    if (head == nullptr) return nullptr;

    Node* slow = head;
    Node* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

void free_list(Node* head) {
    while (head != nullptr) {
        Node* nxt = head->next;
        delete head;
        head = nxt;
    }
}

int main() {
    Node* head = nullptr;
    for (int value : {10, 20, 30, 40, 50, 60}) {
        insert_node(head, value);
    }

    Node* mid = middle_node(head);
    if (mid != nullptr) {
        cout << "Middle node: " << mid->data << "\n";
    }

    free_list(head);
    return 0;
}