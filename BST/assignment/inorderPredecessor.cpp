#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data) {
        this->data = data;
        left = NULL;
        right = NULL;
    }
};

node* creation(node* root,int data) {
    if(root == NULL) {
        return new node(data);
    }

    if(root->data > data) {
        root->left = creation(root->left,data);
    }else{
        root->right = creation(root->right,data);
    }
    return root;
}
node* inorderPredecessor(node* root,int targetNode) {
    node* pre = 0;
    node* curr = root;
    while(curr) {
        if(curr->data < targetNode) {
            pre = curr;
            curr = curr->right;
        }
        else{
            curr = curr->left;
        }
    }
    return pre;
}
void levelOrderTraversal(node* root) {
    if(!root) return;
    queue<node*> q;
    q.push(root);
    q.push(nullptr);
    while(!q.empty()) {
        node* front = q.front();q.pop();
        if(front == NULL) {
            cout<<endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        }
        else{
            cout<<front->data<<" ";
            if(front->left) q.push(front->left);
            if(front->right) q.push(front->right);
        }
    }
}
int main() {
    node* root = NULL;
    root = creation(root,50);
    creation(root,40);
    creation(root,30);
    creation(root,45);
    creation(root,60);
    creation(root,55);
    creation(root,70);
    creation(root,65);
    creation(root,90);
    creation(root,89);
    creation(root,85);
    creation(root,87);
    levelOrderTraversal(root);
    node* ans = inorderPredecessor(root,70);
    cout<<"output: "<<ans->data<<endl;
    // cout<<"before deletion: ";
    // inorder(root);
    // root = deleteNode(root,70);
    // cout<<endl<<"after deletion: ";
    // inorder(root);
}