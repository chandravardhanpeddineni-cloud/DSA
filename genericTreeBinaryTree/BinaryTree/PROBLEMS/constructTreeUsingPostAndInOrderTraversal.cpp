#include <iostream>
using namespace std;
class TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
class Solution {
public:
    TreeNode* solve(vector<int>& in,vector<int>& post,int& pi,int s,int e,unordered_map<int,int>& mp) {
        if(s > e) return NULL;

        int ele = post[pi--];
        TreeNode* root = new TreeNode(ele);

        int pos = mp[ele];

        root->right = solve(in,post,pi,pos+1,e,mp);
        root->left = solve(in,post,pi,s,pos-1,mp);
        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> mp;
        int n = postorder.size();
        for(int i = 0;i < n;i++) {
            mp[inorder[i]] = i;
        }
        int pi = n - 1;
        return solve(inorder,postorder,pi,0,n-1,mp);
    }
};

//write remaining code if you run this 