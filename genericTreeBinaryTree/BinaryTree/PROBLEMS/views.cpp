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
//method 1
// class Solution {
// public:
    
//     vector<int> rightSideView(TreeNode* root) {
//         vector<int> ans;
//         if(root == NULL) return ans;
//         queue<TreeNode*> q;
//         q.push(root);
//         while(!q.empty()) {
//             int size = q.size();
//             for(int i = 0;i < size;i++) {
//                 TreeNode* front = q.front();
//                 q.pop();


//                 if(i == size - 1) {
//                     ans.push_back(front->val);
//                 }
        
//                 if(front->left != NULL) {
//                     q.push(front->left);
//                 }
//                 if(front->right != NULL) {
//                     q.push(front->right);
//                 }
//             }
//     }
//     return ans;
//     }
// };
//method 2
// void rightSideView(TreeNode* root,int level,vector<int>& rightView) {
//     if(root == NULL) return ;

//     if(level == rightView.size()) {
//         rightView.push_back(root->val);
//     }

//     rightSideView(root->right,level+1,rightView);
//     rightSideView(root->left,level+1,rightView);
// }
//leftSideView m1
//  vector<int> leftSideView(TreeNode* root) {
//         vector<int> ans;
//         if(root == NULL) return ans;
//         queue<TreeNode*> q;
//         q.push(root);
//         while(!q.empty()) {
//             int size = q.size();
//             for(int i = 0;i < size;i++) {
//                 TreeNode* front = q.front();
//                 q.pop();


//                 if(i == 0) {
//                     ans.push_back(front->val);
//                 }
        
//                 if(front->left != NULL) {
//                     q.push(front->left);
//                 }
//                 if(front->right != NULL) {
//                     q.push(front->right);
//                 }
//             }
//     }
//     return ans;
//     }
// };

//leftSideView
// void leftSideView(TreeNode* root,int level,vector<int>& rightView) {
//     if(root == NULL) return ;

//     if(level == rightView.size()) {
//         rightView.push_back(root->val);
//     }
//     leftSideView(root->left,level+1,rightView);
//     leftSideView(root->right,level+1,rightView);
// }


//printtopview

// void printTopView(TreeNode* root) {
//     unordered_map<int,int> mp;
//     queue<pair<TreeNode*,int>> q;
//     q.push(make_pair(root,0));
//     while(!q.empty()) {
//         pair<TreeNode*,int> temp = q.front(); q.pop();
//         TreeNode* frontNode = temp.first;
//         int hd = temp.second;
//         if(mp.find(hd) == mp.end()) {
//             //not find case
//             mp[hd] = frontNode->val;
//         }
//         if(frontNode->left != NULL) {
//             q.push(make_pair(frontNode->left,hd-1));
//         }
//         if(frontNode->right != NULL) {
//             q.push(make_pair(frontNode->right,hd+1));
//         }
//     }
    
// }

//bottom view 
// void printBottomView(TreeNode* root) {
//     unordered_map<int,int> mp;
//     queue<pair<TreeNode*,int>> q;
//     q.push(make_pair(root,0));
//     while(!q.empty()) {
//         pair<TreeNode*,int> temp = q.front(); q.pop();
//         TreeNode* frontNode = temp.first;
//         int hd = temp.second;
      
//             //overwrite answer so that deeper nodes can be store bottom nodes
//             mp[hd] = frontNode->val;
     
//         if(frontNode->left != NULL) {
//             q.push(make_pair(frontNode->left,hd-1));
//         }
//         if(frontNode->right != NULL) {
//             q.push(make_pair(frontNode->right,hd+1));
//         }
//     }
    
// }

//boundaryPrint

//print1 leftOne 
//print2 leaf 
//print3 rightOne

void printLeftBoundary(TreeNode* root) {
    if(root == NULL) {
        return;
    }

    if(root->left == NULL && root->right == NULL) return;

    cout<<root->val<<" ";

    if(root->left != NULL) {
        printLeftBoundary(root->left);
    }else{
        printLeftBoundary(root->right);        
    }
}

void printLeafBoundary(TreeNode* root) {
    if(root == NULL) {
        return ;
    }
    if(root->left == NULL && root->right == NULL) cout<<root->val<<" ";

    printLeafBoundary(root->left);
    printLeafBoundary(root->right);
}

void printRightBoundary(TreeNode* root) {
    if(root == NULL) return;
    if(root->left == NULL && root->right == NULL) return;

    if(root->right != NULL) {
        printRightBoundary(root->right);
    }
    else{
        printRightBoundary(root->left);
    }
    //tail recursion(printing from last to first)
    cout<<root->val<<" ";
}

void printBoundary(TreeNode* root) {
    if(root == NULL) return;

    printLeftBoundary(root);
    printLeafBoundary(root);
    //for not to print root node for 2nd time
    if(root->right != NULL) {
        printRightBoundary(root->right);
    }
    else{
        printRightBoundary(root->left);
    }
}
TreeNode* createTree() {
    int x;
    cout<<"enter the val: ";
    cin>>x;
    if(x == -1) return NULL; 
    
    TreeNode* root = new TreeNode(x);

    //leftOne
    root->left = createTree();
    //rightOne
    root->right = createTree();

    return root;
}
int main() {
    TreeNode* root = createTree();

    printBoundary(root);
}