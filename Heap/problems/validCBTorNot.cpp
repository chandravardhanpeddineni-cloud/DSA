#include <iostream>
using namespace std;
class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
bool levelOrderTraversal(TreeNode* root){
    if(!root) return false;
    queue<TreeNode*> q;
    q.push(root);
    bool nullFound = false;
    while(!q.empty()) {
        TreeNode* front = q.front();q.pop();
        if(front == NULL) {
            nullFound = true;
        }
        else{
            if(nullFound) return false;
            q.push(front->left);
            q.push(front->right);
        }
    }
    return nullFound;
}
//write remaining code if you want