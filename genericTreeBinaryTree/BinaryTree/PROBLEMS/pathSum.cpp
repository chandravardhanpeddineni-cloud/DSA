#include <iostream>
using namespace std;
class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
class Solution {
public:
    bool solve(TreeNode* root,int targetSum,int sum) {
        if(root == NULL) return false;
        sum+=root->val;
        if(root->left == NULL && root->right == NULL) {
            if(sum == targetSum) return true;
            else return false;
        }

        bool leftAns = solve(root->left,targetSum,sum);
        bool rightAns = solve(root->right,targetSum,sum);
        if(leftAns || rightAns) return true;
        else return false;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
       int sum = 0;
       bool ans = solve(root,targetSum,sum);
       return ans;
    }
};

//write remaining sum