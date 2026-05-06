#include <iostream>
#include <stack>
using namespace std;
class minStack{
    public:
    stack<pair<int,int>> st;

    void push(int val) {
        int minVal;
        if(st.empty()) {
            minVal = val;
            st.push({val,minVal});
        }else{
          minVal = (st.top().second < val) ?  st.top().second : val;
          st.push({val,minVal});
        }
    }

    void pop() {
        st.pop();
    }
    int top() {
        return st.top().first;
    }
    int getMin() {
        return st.top().second;
    }
};
int main() {
    minStack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"TopElement: "<<s.top()<<endl;
    cout<<"MinElement: "<<s.getMin()<<endl;
}
