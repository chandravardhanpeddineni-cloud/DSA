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
    int height(TreeNode* root) {
            if(!root) return 0;
            int lh = height(root->left);
            if(lh == -1) return -1;
            int rh = height(root->right);
            if(rh == -1) return -1;

            if(abs(lh - rh) > 1) return -1;
            return max(lh,rh) + 1;
        }
    bool isBalanced(TreeNode* root) {
        bool ans = height(root) != -1;
        return ans;
    }
};
TreeNode* createTree() {
    int data;
    cout<<"enter the data: ";
    cin>>data;

    if(data == -1) return NULL;
    //step 1: create node
    TreeNode* newnode = new TreeNode(data);

    //step 2: create left subtree
    newnode->left = createTree();

    //step 3: create right subtree
    newnode->right = createTree();

    return newnode;

}
void inorder(TreeNode* root) {
    if(root == NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main() {
    TreeNode* root = createTree();
    inorder(root);
    Solution s;
    bool ans = s.isBalanced(root);
    cout<<"output: "<<ans<<endl;
}