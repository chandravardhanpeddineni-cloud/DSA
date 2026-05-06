#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data) {
        this->data = data;
        left = NULL;
        right = NULL;
    }
};
int solve(node* root1,node* root2,int target) {
    int ans = 0;
    stack<node*> s1;
    stack<node*> s2;
    node* a = root1;
    node* b = root2;
    while(1) {
        while(a) {
            s1.push(a);
            a = a->left;
        }
        while(b) {
            s2.push(b);
            b = b->right;
        }

        if(s1.empty() || s2.empty()) {
            break;
        }

        a = s1.top();
        b = s2.top();
        int sum = a->data + b->data;
        if(sum == target) {
            ans++;
            s1.pop();
            s2.pop();
            a = a->right;
            b = b->left;
        }
        else if(sum < target) {
            s1.pop();
            a = a->right;
        }else{
            s2.pop();
            b = b->left;
        }
    }
    return ans;
}
node* creation(node* root,int data) {
    if(root == NULL) {
        return new node(data);
    }

    if(root->data > data) {
        root->left = creation(root->left,data);
    }else{
        root->right = creation(root->right,data);
    }
    return root;
}
void levelOrderTraversal(node* root) {
    if(!root) return;
    queue<node*> q;
    q.push(root);
    q.push(nullptr);
    while(!q.empty()) {
        node* front = q.front();q.pop();
        if(front == NULL) {
            cout<<endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        }
        else{
            cout<<front->data<<" ";
            if(front->left) q.push(front->left);
            if(front->right) q.push(front->right);
        }
    }
}
int main() {
    node* root1 = NULL;
    root1 = creation(root1,5);
    creation(root1,3);
    creation(root1,2);
    creation(root1,4);
    creation(root1,7);
    creation(root1,6);
    creation(root1,8);
    cout<<"levelOrderTravel for root1: "<<endl;
    levelOrderTraversal(root1);
    node* root2 = NULL;
    root2 = creation(root2,10);
    creation(root2,6);
    creation(root2,3);
    creation(root2,8);
    creation(root2,15);
    creation(root2,11);
    creation(root2,18);
    cout<<"\nlevelOrderTravel for root2: "<<endl;
    levelOrderTraversal(root2);
    int ans = solve(root1,root2,16);
    cout<<"\ncount: "<<ans<<endl;
}