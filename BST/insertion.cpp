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
void levelOrderTraversal(node* root) {
    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()) {
        node* temp = q.front(); q.pop();
        if(temp == NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
        cout<<temp->data<<" ";

        if(temp->left) {
            q.push(temp->left);
        }
        if(temp->right) {
            q.push(temp->right);
        }
        }
    }
}
int main()
 {
    node* root = NULL;
    createTree(root);
    levelOrderTraversal(root);
 }