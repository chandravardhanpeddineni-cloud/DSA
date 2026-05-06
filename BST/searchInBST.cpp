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
bool search(node* root,int target) {
    if(root == NULL) return false;

    if(root->data == target) return true;

    if(root->data > target) {
        return search(root->left,target);
    }else{
        return search(root->right,target);
    }
}
int main()
 {
    node* root = NULL;
    createTree(root);
    int target;
    cout<<endl<<"enter the target"<<endl;
    cin>>target;
    if(search(root,target)) {
        cout<<"target is found"<<endl;
    }else{
        cout<<"target is not found"<<endl;
    }
    // 50 40 30 25 60 70
 }