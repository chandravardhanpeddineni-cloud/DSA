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

int sum(node* root) {
    if(root) return 0;

    if(root->left == NULL && root->right == NULL) {
        int temp = root->data;
        root->data = 0;
        return temp;
    }

    int lsum = sum(root->left);
    int rsum = sum(root->right);
    int temp = root->data;
    root->data = lsum + rsum;
    return temp + root->data;
}
node* createTree() {
    int x;
    cout<<"enter the data: ";
    cin>>x;
    if(x == -1) return NULL;
    node* root = new node(x);
    root->left = createTree();
    root->right = createTree();
    return root;
}
void postorder(node* root) {
    if(!root) return; 
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
int main() {
    node* root = createTree();
    postorder(root);
}