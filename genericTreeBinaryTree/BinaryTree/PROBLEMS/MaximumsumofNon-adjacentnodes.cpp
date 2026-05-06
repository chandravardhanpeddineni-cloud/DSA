#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
class Solution {
  public:
    pair<int,int> getMaxSum_helper(Node* root) {
        if(!root) return {0,0};
        
        auto left = getMaxSum_helper(root->left);
        auto right = getMaxSum_helper(root->right);
        //include
        int a = root->data + left.second + right.second;
        //exclude
        int b = max(left.first,left.second) + max(right.first,right.second);
        
        return {a,b};
    }
    int getMaxSum(Node *root) {
        // code here
        auto ans = getMaxSum_helper(root);
        return max(ans.first,ans.second);
    }
};