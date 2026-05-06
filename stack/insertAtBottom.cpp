#include <iostream>
#include <stack>
using namespace std;
void insertAtBottom(stack<int>& st,int element) {
    if(st.empty()) {
        st.push(element);
        return ;
    }
    int temp = st.top();
    st.pop();

    insertAtBottom(st,element);

    st.push(temp);
}

int main() {
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    int size = st.size();
    int element = 400;
    cout<<"before insertion: "<<size<<endl;
    insertAtBottom(st,element);
    size = st.size();
    cout<<"after insertion: "<<size<<endl;

    while(!st.empty()) {
        cout<<st.top()<<" ";
        st.pop();
    }
}