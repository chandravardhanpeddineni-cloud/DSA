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
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* &p, TreeNode* &q) {
        if(!root) return NULL;
        if(root->val  > p->val && root->val  > q->val) {
            return lowestCommonAncestor(root->left,p,q);
        }
        if(root->val < p->val && root->val < q->val) {
            return lowestCommonAncestor(root->right,p,q);
        }
        return root;
    }
};
//write remaining code if you want 

