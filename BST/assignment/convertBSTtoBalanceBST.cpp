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
int isBalance(node* root) {
        if(!root) return 0;

        int lh = isBalance(root->left);
        if(lh == -1) return -1;
        int rh = isBalance(root->right);
        if(rh == -1) return -1;

        if(abs(lh - rh) > 1) return -1;
        return max(lh,rh) + 1;
    }
    void inorder(node* root,vector<int>& in) {
        if(!root) return;
        inorder(root->left,in);
        in.push_back(root->data);
        inorder(root->right,in);
    }
    node* buildin(vector<int>& in,int s,int e) {
        if(s > e) return NULL;

        int mid = (s + e) >> 1;
        node* root = new node(in[mid]);
        root->left = buildin(in,s,mid - 1);
        root->right = buildin(in,mid+1,e);
        return root;
    }
    node* balanceBST(node* root) {
        vector<int> in;
        inorder(root,in);
        if(isBalance(root) == -1) {
        return buildin(in,0,in.size() - 1);
        }
        return root;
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
    creation(root,60);
    creation(root,55);
    creation(root,70);
    creation(root,65);
    creation(root,90);
    creation(root,89);
    creation(root,85);
    creation(root,87);
    cout<<"levelOrderTraversal: "<<endl; 
    levelOrderTraversal(root);
    cout<<"After balance the tree: "<<endl;
    node* bal = balanceBST(root);
    levelOrderTraversal(bal);
}