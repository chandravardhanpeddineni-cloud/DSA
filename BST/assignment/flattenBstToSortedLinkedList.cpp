#include <iostream>
using namespace std;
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
void inorder(node* root){
    if(!root) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void in(node* root,node* &prev) {
    if(!root) return;

    in(root->left,prev);
    prev->left = 0;
    prev->right = root;
    prev = root;
    in(root->right,prev);
}
node* flatterBST(node* root) {
    node* dummyNode = new node(-1);
    node* prev = dummyNode;
    in(root,prev);
    prev->left = prev->right = 0;
    root = dummyNode->right;
    return root;
}
void print(node* root) {
    while(root) {
        cout<<root->data<<" ";
        root = root->right;
    } 
}
int main() {
    node* root = NULL;
    root = creation(root,20);
    creation(root,60);
    creation(root,55);
    creation(root,70);
    creation(root,65);
    creation(root,90);
    creation(root,89);
    creation(root,85);
    creation(root,87);
    cout<<"inorder: ";
    inorder(root);
    root = flatterBST(root);
    cout<<endl<<"sorted LL: ";
    print(root);
}