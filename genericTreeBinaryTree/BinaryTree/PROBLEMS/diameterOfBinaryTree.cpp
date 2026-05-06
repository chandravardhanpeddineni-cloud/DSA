#include <iostream>
using namespace std;
class TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

class Solution {
public:
    int height(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }

        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        int height = max(leftHeight,rightHeight) + 1;
        return height;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;

        int option1 = diameterOfBinaryTree(root->left);
        int option2 = diameterOfBinaryTree(root->right);
        int option3 = height(root->left) + height(root->right);
        int dia = max(option1,max(option2,option3));
        return dia;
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
    int ans = s.diameterOfBinaryTree(root);
    cout<<"output: "<<ans<<endl;
}