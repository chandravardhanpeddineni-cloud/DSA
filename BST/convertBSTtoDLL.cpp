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
void convertBSTtoDLL(node* root,node* &head) {
    if(!root) return ;

    convertBSTtoDLL(root->right,head);

    root->right = head;
    if(head)
        head->left = root;
    head = root;

    convertBSTtoDLL(root->left,head);
}
void printLL(node* head) {
    node* temp = head;
    while(temp) {
        cout<<temp->data<<"->";
        temp = temp->right;
    }
    cout<<"NULL"<<endl;
}
void inorder(node* root) {
    if(!root) return;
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
    inorder(root);
    node* head = NULL;
    convertBSTtoDLL(root,head);
    printLL(head);
}