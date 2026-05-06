#include <iostream>
#include <map>
#include <set>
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
void inorder(node* root) {
    if(root == NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void preorder(node* root) {
    if(root == NULL) return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(node* root) {
    if(root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
//level order traversal
// void levelOrderTraversal(node* root) {
//     queue<node*> q;
//     q.push(root);

//     while(!q.empty()) {
//         node* front = q.front();
//         q.pop();
//         cout<<front->data<<" ";

//         if(front->left != NULL) {
//             q.push(front->left);
//         }
//         if(front->right != NULL) {
//             q.push(front->right);
//         }
//     }
// }
//another method for level order traversal
void levelOrderTraversal(node* root) {
    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()) {
        node* front = q.front();
        q.pop();
        if(front == NULL) {
            cout<<endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        }
        else{
            cout<<front->data<<" ";

        if(front->left != NULL) {
            q.push(front->left);
        }
        if(front->right != NULL) {
            q.push(front->right);
        }
        }
    }
}
vector<vector<int>> verticalTraversal(node* root) {
        vector<vector<int>> ans;
        queue<pair<node*,pair<int,int>>> q;
        q.push(make_pair(root,make_pair(0,0)));
        map<int,map<int,multiset<int>>> mp;
        while(!q.empty()) {
            auto front = q.front();q.pop();
            node* Node = front.first;
            auto coordinate = front.second;
            int row = coordinate.first;
            int col = coordinate.second;

            mp[col][row].insert(Node->data);

            if(Node->left != NULL) {
                q.push({Node->left,{row + 1,col - 1}});
            }
            if(Node->right != NULL) {
                q.push({Node->right,{row + 1,col + 1}});
            }
        }

        for(auto it : mp) {
            auto& colmp = it.second;
            vector<int>vLine;
            for(auto colmpit : colmp) {
                auto& mset = colmpit.second;
                vLine.insert(vLine.end(),mset.begin(),mset.end());
            }
            ans.push_back(vLine);
        }
        return ans;
}
vector<int> diagonalTraversal(node* root) {
    vector<int> ans;
    if(!root) return ans;
    queue<node*> q;
    q.push(root);
    while(!q.empty()) {
        node* temp = q.front(); q.pop();
        while(temp) {
            ans.push_back(temp->data);
            if(temp->left) {
                //we can see later
                q.push(temp->left);
            }
            temp = temp->right;
        }
    }
    return ans;
}
   vector<vector<int>> zigzagLevelOrder(node* root) {
        vector<vector<int>> ans;
        if(!root) return ans;
        queue<node*> q;
        q.push(root);
        bool ltor = true;
        while(!q.empty()) {
            int size = q.size();
            vector<int> temp(size);
            for(int i = 0;i < size;i++) {
                node* front = q.front();q.pop();
                int index = ltor ? i : size - i - 1;
                temp[index] = front->data;

                if(front->left) {
                    q.push(front->left);
                }
                if(front->right) {
                    q.push(front->right);
                }
            }
            ltor = !ltor;
            ans.push_back(temp);
        }
        return ans;
    }
int main() {
    node* root = createTree();
    preorder(root);
    cout<<endl;
    postorder(root);
    cout<<endl;
    inorder(root);

    cout<<"level Order Traversal: "<<endl;
    levelOrderTraversal(root);
}