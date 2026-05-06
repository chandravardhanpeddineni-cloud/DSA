#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

node* createTree() {
    int data;
    cout<<"enter the data: ";
    cin>>data;

    if(data == -1) return NULL;
    //step 1: create node
    node* newnode = new node(data);

    //step 2: create left subtree
    newnode->left = createTree();

    //step 3: create right subtree
    newnode->right = createTree();

    return newnode;

}
void inorder(node* root) {
    if(root == NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main() {
    node* root = createTree();
    inorder(root);
}