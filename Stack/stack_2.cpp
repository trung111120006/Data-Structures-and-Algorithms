// Implement stack using linked list 
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class Stack {
private:
    Node* topNode;
    int count;
public:
    Stack() {
        topNode = nullptr;
        count = 0;
    }

    bool isEmpty() {
        return topNode == nullptr;
    }

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = topNode;
        topNode = newNode;
        count++;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow! Cannot pop from empty stack." << endl;
            return;
        }
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
        count--;
    }

    int size() {
        return count;
    }

    int top() {
        if (isEmpty()) {
            cout << "Stack is empty! No top element." << endl;
            return -1; // Return a sentinel value
        }
        return topNode->data;
    }
};
int main() {
    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    cout << "Top element is: " << stack.top() << endl;
    cout << "Stack size is: " << stack.size() << endl;

    stack.pop();
    cout << "Top element after pop is: " << stack.top() << endl;
    cout << "Stack size after pop is: " << stack.size() << endl;

    return 0;
}