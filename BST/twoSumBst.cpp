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
    void solve(TreeNode* root,vector<int>& inorder){
        if(!root) return;

        solve(root->left,inorder);
        inorder.push_back(root->val);
        solve(root->right,inorder);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int>inorder;
        solve(root,inorder);

        int s = 0;
        int e = inorder.size() - 1;

        while(s < e) {
            int sum = inorder[s] + inorder[e];
            if( sum == k) return true;
            else if(sum > k) e--;
            else s++;
        }
        return false;
    }
};

//if you want to run the code write remaining code