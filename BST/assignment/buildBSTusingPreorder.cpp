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
    TreeNode* build(int& i,int min,int max,vector<int>& preorder) {
        if(i >= preorder.size()) return NULL;

        TreeNode* root = NULL;
        if(preorder[i] > min && preorder[i] < max) {
            root = new TreeNode(preorder[i++]);
            root->left = build(i,min,root->val,preorder);
            root->right = build(i,root->val,max,preorder);
        }
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int min = INT_MIN;
        int max = INT_MAX;
        int i = 0;
        return build(i,min,max,preorder);
    }
};


//write the code if you want