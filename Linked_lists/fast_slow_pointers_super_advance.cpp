// Find the start of cycle
#include <iostream>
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
    Node* newNode = new Node(value);
    if (head == nullptr){
        head = newNode;
        return ;
    }
    Node* temp = head; 
    while (temp ->next != nullptr){
        temp = temp -> next;
    }
    temp -> next = newNode;
}
void create_cycle(Node* &head, int value){
    if (head == nullptr){
        return ;
    }
    Node* temp = head; 
    while (temp -> next != nullptr){
        temp = temp -> next;
    }
    Node* cycleNode = head; 
    while (cycleNode != nullptr && cycleNode -> data != value){
        cycleNode = cycleNode -> next;
    }
    if (cycleNode != nullptr){
        cycleNode -> next = temp;
    }
}
Node* find_cycle_start(Node* head){
    if (head == nullptr || head -> next == nullptr){
        return nullptr;
    }
    Node *slow = head;
    Node *fast = head;
    while (fast != nullptr && fast -> next != nullptr){
        slow = slow -> next;
        fast = fast -> next -> next;
        if (slow == fast){
            Node* entry = head;
            while (slow != entry){
                slow = slow -> next;
                entry = entry -> next;
            }
            return entry;
        }
    }
    return nullptr;
}
void free_list(Node*& head, int count) {
    Node* curr = head;
    for (int i = 0; i < count && curr != nullptr; ++i) {
        Node* nxt = curr->next;
        delete curr;
        curr = nxt;
    }
    head = nullptr;
}  
int main() {
    Node* head = nullptr;
    int values[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; ++i) {
        insert_node(head, values[i]);
    }

    create_cycle(head, 30);

    Node* cycle_start = find_cycle_start(head);
    if (cycle_start != nullptr) {
        std::cout << "Cycle starts at node with value: " << cycle_start->data << "\n";
    } else {
        std::cout << "No cycle found.\n";
    }

    free_list(head, n);
    return 0;
}