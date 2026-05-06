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
    bool helper(TreeNode* root,long long int lowerbound,long long int upperbound) {
        if(!root) return true;

        bool cond1 = root->val > lowerbound;
        bool cond2 = upperbound > root->val;
        bool leftAns = helper(root->left,lowerbound,root->val);
        bool rightAns = helper(root->right,root->val,upperbound);
        return cond1 && cond2 && leftAns && rightAns;
    }
    bool isValidBST(TreeNode* root) {
        long long int lowerbound = -2147483658;
        long long int upperbound = 2147483658;
        return helper(root,lowerbound,upperbound); 
    }
};
//write remaining code when you want to run the code
