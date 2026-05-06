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
    void solve(TreeNode* root,int targetSum,int sum,vector<vector<int>> &ans,vector<int> temp) {
        if(root == NULL) return;
        sum += root->val;
        temp.push_back(root->val);
        if(root->left == NULL && root->right == NULL) {
            if(sum != targetSum) return;
            else {
                ans.push_back(temp); 
                return;
            }
        }

        solve(root->left,targetSum,sum,ans,temp);
        solve(root->right,targetSum,sum,ans,temp);
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        int sum = 0;
        vector<vector<int>> ans;
        vector<int> temp;
        solve(root,targetSum,sum,ans,temp);
        return ans;
    }
};

//write remaining code