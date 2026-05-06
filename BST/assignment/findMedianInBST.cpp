#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};


void inorder(Node* root,vector<int>& in) {
    if(!root) return;
    inorder(root->left,in);
    in.push_back(root->data);
    inorder(root->right,in);
}
float findMedian(struct Node *root) {
    vector<int> in;
    inorder(root,in);
    int n = in.size();
    if(n % 2 != 0) {
        int mid = n/2;
        return (float)in[mid];
    }
    else {
        int mid1 = (n-1)/2;
        int mid2 = n/2;
        float sum =(in[mid1] + in[mid2])/2.0;
        return sum;
    }
}

//write remaining code if you want