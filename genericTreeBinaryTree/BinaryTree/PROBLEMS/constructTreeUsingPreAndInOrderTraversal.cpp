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
    TreeNode* constructTreeFromPreAndInOrderTraversal(vector<int>& preOrder,vector<int>& inOrder,int& pi,int s,int e,unordered_map<int,int>& mp) {
        //base case 
        if(s > e) return NULL;

        int ele = preOrder[pi++];
        TreeNode* root = new TreeNode(ele);
        //search ele in inorder 
        int pos = mp[ele];

        root->left = constructTreeFromPreAndInOrderTraversal(preOrder,inOrder,pi,s,pos-1,mp);
        root->right = constructTreeFromPreAndInOrderTraversal(preOrder,inOrder,pi,pos+1,e,mp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> mp;
        int n = preorder.size();
        for(int i = 0;i < n;i++) {
            mp[inorder[i]] = i;
        }
        int pi = 0;
       return constructTreeFromPreAndInOrderTraversal(preorder,inorder,pi,0,n-1,mp);
    }
};


//write remaining code take input 