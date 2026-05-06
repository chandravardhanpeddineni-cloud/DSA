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
node* findMin(node* root) {
    while(root->left != NULL) {
        root = root->left;
    }
    return root;
}
node* deleteNode(node* root,int target) {
    if(root == NULL) return NULL;

    if(root->data > target) {
        root->left = deleteNode(root->left,target);
    }
    else if(root->data < target) {
        root->right = deleteNode(root->right,target);
    }else{
        if(!root->left && !root->right) {
            delete root;
            return NULL;
        }
        //left->node is NULL ans right->node is not NULL
        if(!root->left) {
            node* temp = root->right;
            delete root; return temp;
        }

        if(!root->right) {
            node* temp = root->left;
            delete root; return temp;
        }

        node* minNode = findMin(root->right);
        root->data = minNode->data;
        root->right = deleteNode(root->right,minNode->data);
    }
    return root;
}
void inorder(node* root) {
    if(root == NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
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
    cout<<"before deletion: ";
    inorder(root);
    root = deleteNode(root,70);
    cout<<endl<<"after deletion: ";
    inorder(root);
}