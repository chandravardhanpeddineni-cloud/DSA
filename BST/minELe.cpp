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
node* minELe(node* root) {
    if(root == NULL) {
        return NULL;
    }

    node* temp = root;
    while(temp->left != NULL) {
        temp = temp->left;
    }
    return temp;
}
int main()
 {
    node* root = NULL;
    createTree(root);
    node* minNode = minELe(root);
    if(minNode == NULL) {
        cout<<"root is NULL.there is min Element"<<endl;
    }else{
        cout<<"min element: "<<minNode->data<<endl;
    }
 }