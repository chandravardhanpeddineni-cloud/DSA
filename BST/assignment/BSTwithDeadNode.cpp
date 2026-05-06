#include <iostream>
using namespace std;
class Node
{   
    public:
    int data;
    Node *left;
    Node *right;

    Node(int x){
        data = x;
        left = NULL;
        right = NULL;
    }
};

class Solution {
  public:
    void fun(Node* root,unordered_map<int,bool>& visited,bool& ans) {
        if(root == 0) return;
        
        visited[root->data] = 1;
        //check only leaf node
        if(root->left == 0 && root->right == 0) {
            int xp1 = root->data + 1;
            int xm1 = root->data - 1 == 0 ? root->data : root->data - 1;
            if(visited.find(xp1) != visited.end() && visited.find(xm1) != visited.end()) {
                ans  = true;
                return;
            }
        }
            fun(root->left,visited,ans);
            fun(root->right,visited,ans);
    }
    bool isDeadEnd(Node *root) {
        // Code here
         bool ans = false;
         unordered_map<int,bool> mp;
         fun(root,mp,ans);
         return ans;
    }
};