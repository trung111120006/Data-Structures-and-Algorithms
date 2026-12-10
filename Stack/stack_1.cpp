// 1. Implementation of stack using Array
#include <iostream>
using namespace std;

#define MAX 10 

class Stack {
private : 
    int arr[MAX];
    int topIndex;
public :
    Stack() {
        topIndex = -1;
    }

    bool isEmpty() {
        return topIndex == -1;
    }
    
    bool isFull() {
        return topIndex == MAX - 1;
    }

    void push(int value){
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        arr[++topIndex] = value;
        cout << "Pushed " << value << " to stack." << endl;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow! Cannot pop from empty stack." << endl;
            return;
        }
        cout << "Popped " << arr[topIndex--] << " from stack." << endl;
    }

    int top() {
        if (isEmpty()) {
            cout << "Stack is empty! No top element." << endl;
            return -1; // Return a sentinel value
        }
        return arr[topIndex];
    }

    int size() {
        return topIndex + 1;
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