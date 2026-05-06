#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    public:
    node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
node* insertion(node* root,int val) {
    if(!root) return new node(val);

    if(root->data > val) {
        root->left = insertion(root->left,val);
    }
    else{
        root->right = insertion(root->right,val);
    }
    return root;
}
void convertUsingPostorder(node* root,vector<int> in,int& index) {
    if(!root) return ;

    convertUsingPostorder(root->left,in,index);
    convertUsingPostorder(root->right,in,index);
    root->data = in[index++];
}
void storeTreeInorder(node* root,vector<int>& in) {
    if(!root) return;

    storeTreeInorder(root->left,in);
    in.push_back(root->data);
    storeTreeInorder(root->right,in);
}
void inorder(node* root) {
    if(!root) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void levelOrderTraversal(node* root) {
    queue<node*> q;
    q.push(root);
    q.push(NULL);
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
    root = insertion(root,100);
    insertion(root,50);
    insertion(root,150);
    insertion(root,40);
    insertion(root,60);
    insertion(root,110);
    insertion(root,200);
    insertion(root,20);
    cout<<"inorder: ";inorder(root);
    vector<int> in;
    storeTreeInorder(root,in);
    int index = 0;
    convertUsingPostorder(root,in,index);
    cout<<endl;
    levelOrderTraversal(root);
}