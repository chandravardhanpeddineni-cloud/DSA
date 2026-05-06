#include <iostream>
using namespace std;
class MyStack {
public:
    queue<int> q;
    MyStack() {
        
    }
    
    void push(int x) {
        q.push(x);
        for(int i = 0;i < q.size() - 1;i++) {
            int front = q.front();
            q.pop();
            q.push(front);
        }
    }
    
    int pop() {
        int ele = q.front();
        q.pop();
        return ele;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

int main() {
    MyStack s;
    s.push(10);
    s.push(20);
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
}