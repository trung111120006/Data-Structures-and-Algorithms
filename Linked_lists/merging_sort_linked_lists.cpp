// Merging and Sorting Linked Lists
/*
List 1: 1 -> 3 -> 5 -> Null 
List 2: 2 -> 4 -> 6 -> Null
Merge List: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> Null
In this case, I use dummy node to merge two linked lists. 
The dummy node is a temporary node that helps simplify the merging process.
Start list will be the dummy.next
*/

#include <iostream>

struct Node {
    int data; 
    Node* next;
    Node (int value){
        data = value; 
        next = nullptr;
    }
};
//Time complexity in function create_linked_lists is O(n^2) because we insert a new node, code will run from head to the end => N node: 1+2+3+4 = O(n^2)
//Fix: I will add a tail pointer to keep track of the last node in the list.
void create_linked_lists(Node* &head, int value){
    Node* newNode = new Node (value); 
    if (head == nullptr){
        head = newNode;
        return;
    }
    Node* temp = head; 
    while (temp -> next != nullptr){
        temp = temp -> next;
    }
    temp -> next = newNode;
}
Node* merge_linked_lists(Node* &head1, Node* &head2 ){
    Node dummy(0); 
    Node* tail = &dummy; 
    if (head1 == nullptr){
        return head2; 
    }
    if (head2 == nullptr){
        return head1;
    }
    while (head1 != nullptr && head2 != nullptr){
    if (head1 -> data < head2 ->data){
        tail -> next = head1; 
        head1 = head1 -> next;
    }else {
        tail -> next = head2; 
        head2 = head2 -> next;
    }
    tail = tail -> next; 
    }
    if (head1 != nullptr){
        tail -> next = head1;
    }else {
        tail -> next = head2;
    }
    return dummy.next;
}
Node* merge_linked_lists_recursive(Node* &head1, Node* &head2){
    if (head1 == nullptr){
        return head2; 
    }
    if (head2 == nullptr){
        return head1;
    }
    if (head1 -> data < head2 -> data){
        head1 -> next = merge_linked_lists_recursive(head1 -> next, head2);
        return head1; 
    }else {
        head2 -> next = merge_linked_lists_recursive(head1, head2 -> next);
        return head2; 
    }
}
void delete_node(Node* &head){
    while (head != nullptr){
        Node* next = head -> next;
        delete head; 
        head = next;
    }
};
int main (){
    Node *head1 = nullptr;
    Node *head2 = nullptr;
    for (int value :{1,3,5,7}){
        create_linked_lists(head1, value);
    }
    for (int value :{2,4,6,8}){
        create_linked_lists(head2, value);
    }
    Node* mergedList = merge_linked_lists(head1, head2);
    delete_node(mergedList);
    return 0;
}
