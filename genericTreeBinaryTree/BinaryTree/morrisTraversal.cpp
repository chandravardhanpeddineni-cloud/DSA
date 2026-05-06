#include <iostream>
using namespace std;
class node{
    public:
    int val;
    node* left;
    node* right;
    node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
class Solution {
public:
    vector<int> inorderTraversal(node* root) {
        vector<int> ans;
        node* curr = root;
        while(curr) {
            if(curr->left == NULL) {
                ans.push_back(curr->val);
                curr = curr->right;
            }
            else{
                //find predecessor
                node* pre = curr->left;
                while(pre->right != curr && pre->right) {
                    pre = pre->right;
                }

                if(pre->right == nullptr) {
                    pre->right = curr;
                    curr = curr->left;
                }
                else{
                    pre->right = nullptr;
                    ans.push_back(curr->val);
                    curr = curr->right;
                }
            }
        }
        return ans;
    }
};
node* createTree() {
    int data;
    cout<<"enter the data: ";
    cin>>data;

    if(data == -1) return NULL;
    //step 1: create node
    node* newnode = new node(data);

    //step 2: create left subtree
    newnode->left = createTree();

    //step 3: create right subtree
    newnode->right = createTree();

    return newnode;

}
int main() {
    node* root = createTree();
    Solution s;
    s.inorderTraversal(root);
}