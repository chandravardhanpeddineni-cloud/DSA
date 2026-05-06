#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};
class compare{
    public:
    bool operator()(node* a,node* b) {
        return a->data > b->data;
    }
};
node* mergeKLists(vector<node*>& lists) {
    priority_queue<node*,vector<node*>,compare> pq;

    //process first element of linked list

    for(int i = 0;i < lists.size();i++) {
        node* listHead = lists[i];
        if(listHead) {
            pq.push(listHead);
        }
    }

    //for new ll
    node* head = NULL;
    node* tail = NULL;
    while(!pq.empty()) {
        node* frontNode = pq.top(); pq.pop();

        // int topData = frontNode->data;
        // node* newHead = frontNode->next;

        if(head == NULL) {
            //insert first node
            head = frontNode;
            tail = frontNode;
            if(tail->next) {
                pq.push(tail->next);
            }
        }else{
            tail->next = frontNode;
            tail = frontNode;
            if(tail->next) pq.push(tail->next);
        }
    }
    return head;
}
node* insertion(node* &head,node* &tail,int val) {
    node* newnode = new node(val);
    if(!head && !tail) {
        head = tail = newnode;return head;
    }
    tail->next = newnode;
    tail = newnode;
    return head;
}
void print(node* head) {
    while(head) {
        cout<<head->data;if(head->next) cout<<"->";
        head = head->next;
    }
    cout<<endl;
}
int main() {
    vector<node*> lists;
    node* head1 = NULL;
    node* tail1 = NULL;
    head1 = insertion(head1,tail1,1);
    insertion(head1,tail1,4);
    insertion(head1,tail1,5);
    node* head2 = NULL;
    node* tail2 = NULL;
    head2 = insertion(head2,tail2,1);
    insertion(head2,tail2,3);
    insertion(head2,tail2,4);
    node* head3 = NULL;
    node* tail3 = NULL;
    head3 = insertion(head3,tail3,2);
    insertion(head3,tail3,6);  
    lists.push_back(head1);
    lists.push_back(head2);
    lists.push_back(head3);

    node* mergedLinkedList = mergeKLists(lists);
    print(mergedLinkedList);
}
