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
node* bstFromInorder(int *inorder,int s,int e) {
    if(s > e) return NULL;

    int mid = (s+e)/2;
    node* root = new node(inorder[mid]);

    root->left = bstFromInorder(inorder,s,mid-1);
    root->right = bstFromInorder(inorder,mid+1,e);
    return root;
}
void levelOrderTraversal(node* root) {
    if(!root) return;
    queue<node*> q;
    q.push(root);
    q.push(nullptr);
    while(!q.empty()) {
        node* front = q.front();q.pop();
        if(front == NULL) {
            cout<<endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        }
        else{
            cout<<front->data<<" ";
            if(front->left) q.push(front->left);
            if(front->right) q.push(front->right);
        }
    }
}

int main() {
    node* root = NULL;
    int in[] = {10,20,30,40,50,60,70};
    int size = sizeof(in)/sizeof(in[0]);
    int s = 0;
    int e = size - 1;
    root = bstFromInorder(in,s,e);
    levelOrderTraversal(root);
}