#include <iostream>
using namespace std;

void reverskelements(queue<int>& q,int k) {
    if(k > q.size() || k == 0) return;
    stack<int> st;
    int i = 0;
    while(i < k) {
        int frontEle = q.front(); q.pop();
        st.push(frontEle); i++;
    }

    while(!st.empty()) {
        int ele = st.top(); st.pop();
        q.push(ele);
    }
    int remainingELe = q.size() - k;
    cout<<"remainingELe: "<<remainingELe<<endl;
    while(remainingELe--) {
        int ele = q.front(); q.pop();
        q.push(ele);
    }
}
int main() {
     queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    int k = 3;
    reverskelements(q,k);
    cout<<"After reverse queue: "<<endl;
    while(!q.empty()) {
        cout<<q.front()<<" "; q.pop();
    }
}