#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};
void insertAtTail(node* &head,node* &tail,int data) {
    node* newnode = new node(data);
    if(head == NULL && tail == NULL) {
        head = tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
vector<int> nextGreaterEle(node* head) {
    vector<int> ll;
    while(head) {
        ll.push_back(head->data);
        head = head->next;
    }
    vector<int> ans(ll.size());
    stack<int> st;
    for(int i = 0;i < ll.size();i++) {
        while(!st.empty() && ll[i] > ll[st.top()]) {
            int kids = st.top(); st.pop();
            ans[kids] = ll[i];
        }
        st.push(i);
    }
    return ans;
}
int main() {
    node* head = NULL;
    node* tail = NULL;
    insertAtTail(head,tail,2);
    insertAtTail(head,tail,1);
    insertAtTail(head,tail,7);
    insertAtTail(head,tail,4);
    insertAtTail(head,tail,3);
    insertAtTail(head,tail,5);
    vector<int> ans = nextGreaterEle(head);

    for(int i = 0;i < ans.size();i++) {
        cout<<ans[i]<<" ";
    }
}