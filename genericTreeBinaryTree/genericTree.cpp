#include <iostream>
using namespace std;

class node {
    public:
    int data;
    vector<node*> child;
    node(int data,int n) {
        this->data = data;
        child.resize(n,NULL);
    }
};

node* createTree() {
    int data;
    cout<<"enter the data: ";
    cin>>data;
    if(data == -1) return NULL;
    int n;
    cout<<"no of nodes to create for curr node: ";
    cin>>n;
    node* newnode = new node(data,n);


    for(int i = 0;i < n;i++) {
        newnode->child[i] =  createTree();
    }

    return newnode;
}

void printTree(node* root) {
    if(root == NULL) return;

    cout<<root->data<<"->";

    for(node* c : root->child) {
        if(c != NULL) cout<<c->data<<" ";
    }
    cout<<endl;

    for(node* c : root->child) {
        printTree(c);
    }
}
int main() {
    node* root = createTree();
    printTree(root);
}
