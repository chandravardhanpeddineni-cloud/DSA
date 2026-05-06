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
node* insertNode(node* root,int data) {
    if(root == NULL) {
        node* newnode = new node(data);
        return newnode;
    }

    if(root->data > data) {
        root->left = insertNode(root->left,data);
    }else{
        root->right = insertNode(root->right,data);
    }
    return root;
}
void createTree(node* &root) {
    cout<<"enter the data: ";
    int data;
    cin>>data;
    while(data != -1) {
        root = insertNode(root,data);
        cout<<"enter the data: ";
        cin>>data;
    }
}
node* maxEle(node* root) {
    if(root == NULL) {
        return NULL;
    }

    node* temp = root;
    while(temp->right != NULL) {
        temp = temp->right;
    }
    return temp;
}
int main()
 {
    node* root = NULL;
    createTree(root);
    node* maxNode = maxEle(root);
    if(maxNode == NULL) {
        cout<<"root is NULL.there is max Element"<<endl;
    }else{
        cout<<"max element: "<<maxNode->data<<endl;
    }
 }