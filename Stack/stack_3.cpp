// Implement a stack using STL stack 
#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> st; 

    st.push(10);
    st.push(20);
    st.push(30);
    cout << "Top element is: " << st.top() << endl;
    cout << "Stack size is: " << st.size() << endl;
    st.pop();   
    cout << "Top element after pop is: " << st.top() << endl;
    cout << "Is stack empty? " << st.empty() << endl;
    return 0;
}