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
    int x;
    cout<<"enter the data: ";
    cin>>x;
    if(x == -1) return NULL;
    node* root = new node(x);
    root->left = createTree();
    root->right = createTree();
    return root;
}
class Solution{
    public:
    int ans = 0;
    void pathFromOneNode(node* root,int sum) {
    if(!root) return;

    if(sum == root->data) ans++;

    pathFromOneNode(root->left,sum - root->data);
    pathFromOneNode(root->right,sum - root->data);
}
int pathsum(node* root,int targetSum) {
    if(root) {
        pathFromOneNode(root,targetSum);
        pathsum(root->left,targetSum);
        pathsum(root->right,targetSum);
    }
    return ans;
}
};
int main() {
    node* root = createTree();
    Solution s;
    int ans = s.pathsum(root,8);
    cout<<"output: "<<ans<<endl;
}