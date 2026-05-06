#include <iostream>
#include <algorithm>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
bool levelOrderTraversal(node* root) {
    if(!root) return false;
    queue<node*> q;
    q.push(root);
    bool nullFound = false;
    while(!q.empty()) {
        node* front = q.front();q.pop();
        if(!front) {
            nullFound = true;
        }else{
            if(nullFound) return false;
            q.push(front->left);
            q.push(front->right);
        }
    }
    return nullFound;
}
pair<int,bool> checkValidMaxHeapOrNot(node* root) {
    if(!root) return {INT_MIN,true};

    auto left = checkValidMaxHeapOrNot(root->left);
    auto right = checkValidMaxHeapOrNot(root->right);

    bool comp = (root->data > left.first && root->data > right.first) ? true : false;
    int maxEle = max(root->data,max(left.first,right.first));
    if(left.second && right.second && comp) return {root->data,true};
    else return {maxEle,false};
}
node* insertion(node* root,int val) {

   node* newnode = new node(val);

   if(root == NULL) return newnode;

   queue<node*> q;
   q.push(root);
   while(!q.empty()) {
    node* temp = q.front();q.pop();

    if(!temp->left) {
        temp->left = newnode;
        break;
    }else{
        q.push(temp->left);
    }

    if(!temp->right) {
        temp->right = newnode;
        break;
    }
    else{
        q.push(temp->right);
    }
   }
   return root;
}
void inorder(node* root) {
    if(!root) return ;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main() {
    node* root = NULL;
    root = insertion(root,50);
    insertion(root,20);
    insertion(root,30);
    inorder(root);
    bool completeTreeOrNot = levelOrderTraversal(root);
    cout<<"completeTreeOrNot: "<<completeTreeOrNot<<endl;
    if(completeTreeOrNot){
        auto maxHeapOrNot = checkValidMaxHeapOrNot(root);
        if(maxHeapOrNot.second) {
            cout<<"Valid Max Heap"<<endl;
        }else{
            cout<<"it is a complete binary tree without maxHeap properity"<<endl;
        }
    }else{
        cout<<"it is not a complete tree"<<endl;
    }
}