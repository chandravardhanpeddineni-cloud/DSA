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
//two trees are same or not
bool isSameTree(TreeNode* p,TreeNode* q) {
    if(!p && !q) return true;

    if(p && q) {
        return (p->val == q->val) 
               && isSameTree(p->left,q->left)
               && isSameTree(p->right,q->right); 
    }
    return false;
}
//find mirror tree or not
bool isMirrorTree(TreeNode* p,TreeNode* q) {
    if(!p && !q) return true;

    if(p && q) {
        return (p->val == q->val) 
               && isSameTree(p->left,q->right)
               && isSameTree(p->right,q->left); 
    }
    return false;
}

