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
int kthSmallest(TreeNode* root, int &k) {
        if(!root) return -1;

        int leftAns = kthSmallest(root->left,k);
        if(leftAns != -1) return leftAns;

        k--;
        if(!k) return root->val;

        int rightAns = kthSmallest(root->right,k);
            return rightAns;
}
//write remaining code if you want