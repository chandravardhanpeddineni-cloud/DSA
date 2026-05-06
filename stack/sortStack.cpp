#include <iostream>
#include <stack>
using namespace std;
void insertSort(stack<int>& st,int element) {
    if(st.empty() || element > st.top()) {
        st.push(element);
        return;
    }

    int temp = st.top();
    st.pop();

    insertSort(st,element);

    st.push(temp);
}

void sortStack(stack<int>& st) {
    if(st.empty()) {
        return ;
    }

    int temp = st.top();
    st.pop();

    sortStack(st);

    insertSort(st,temp);
}

int main() {
    stack<int> st;
    st.push(11);
    st.push(14);
    st.push(9);
    st.push(4);
    st.push(7);
    st.push(8);
    st.push(10);
    sortStack(st);

    while(!st.empty()) {
        cout<<st.top()<<" ";
        st.pop();
    }
}
