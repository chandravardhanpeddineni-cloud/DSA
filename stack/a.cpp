#include <iostream>
// #include <stack>
using namespace std;

class Stack{
    public:
    int *arr;
    int size;
    int top;

    Stack(int size) {
        arr = new int[size];
        this->size = size;
        this->top = -1;
    }

    void push(int val) {
        if(top == size - 1) {
            cout<<"stack overflow.."<<endl;
            return;
        }

        top++;
        arr[top] = val;
    }

    void pop() {
        if(top == -1) {
            cout<<"stack underflow"<<endl;
            return;
        }
        cout<<"popped element: "<<arr[top]<<endl;
        top--;
    }

    int getTop() {
        return arr[top];
    }

    int getSize() {
        return top + 1;
    }

    bool isEmpty() {
        if(top == -1) {
            return true;
        }else{
            return false;
        }
    }

    bool isFull() {
        if(top == size - 1) {
            return true; 
        }
        else{
            return false;
        }
    }

    void display() {
        if(top == -1) {
            cout<<"Stack is empty"<<endl;
            return;
        }
        cout<<"Top:   "<<top<<endl;
        cout<<"Top element: "<<arr[top]<<endl;
        cout<<"Stack: ";
        for(int i = 0;i <= top;i++) {
            cout<<arr[i]<<" ";
        }
        cout<<endl<<endl;
    }
};
int main() {
    // stack<int> st;
    // st.push(1);
    // st.push(2);
    // st.push(3);

    // cout<<"Top: "<<st.top()<<endl;

    // st.pop();

    // if(st.empty()) {
    //     cout<<"stack is empty"<<endl;
    // }
    // else{
    //     cout<<"stack is non-empty"<<endl;
    // }

    // cout<<"Size: "<<st.size()<<endl;

    Stack st(5);
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.display();
    cout<<st.getTop()<<endl;
    st.pop();
    st.pop();
    st.pop();
    st.pop();
    st.pop();
    st.pop();
    st.push(40);
    st.push(50);
    st.push(60);
    cout<<st.getSize();
}