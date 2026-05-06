#include <iostream>
using namespace std;
class node{
    public:
    int val;
    node* left;
    node* right;
    node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
node* convertDLLtoBST(node* &temp,int n) {
    if(!temp || n <= 0) return NULL;

    node* leftTree = convertDLLtoBST(temp,n/2);

    node* root = temp;
    root->left = leftTree;
    temp = temp->right;

    node* rightTree = convertDLLtoBST(temp,n - n/2 - 1);
    root->right = rightTree;
    return root;
}
void insertion(node* &head,int data) {
    node* newnode = new node(data);
    if(head == NULL) {
        head = newnode;
        return;
    }
    newnode->right = head;
    head->left = newnode;
    head = newnode;
}
void levelOrderTraversal(node* root) {
    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        node* front = q.front(); q.pop();
        if(front == NULL) {
            cout<<endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        }else{
            cout<<front->val<<" ";
            if(front->left) q.push(front->left);
            if(front->right) q.push(front->right);
        }
    }
}
int main() {
    node* head = NULL;
    insertion(head,50);
    insertion(head,40);
    insertion(head,30);
    head = convertDLLtoBST(head,3);
    levelOrderTraversal(head);
}