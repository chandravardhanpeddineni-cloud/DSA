#include <iostream>
using namespace std;
class TreeNode{
    public:
    char ch;
    TreeNode* child[26];
    bool isTerminal;
    TreeNode(char ch) {
        this->ch = ch;
        for(int i = 0;i < 26;i++) {
            child[i] = NULL;
        }
        this->isTerminal = false;
    }
};
void insertion(TreeNode* root,string word) {
    if(!word.length()) {
        root->isTerminal = true;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';
    TreeNode* child;
    if(root->child[index] != NULL) {
        child = root->child[index];
    }
    else{
        child = new TreeNode(ch);
        root->child[index] = child;
    }

    insertion(child,word.substr(1));
}
void storeString(TreeNode* root,string& input,vector<string>& ans,string prefix) {
    if(root->isTerminal) {
        ans.push_back(prefix+input);
        //no return case 
    }

    for(char i = 'a';i <= 'z';i++) {
        int index = i - 'a';
        TreeNode* next = root->child[index];
        if(next != NULL) {
            input.push_back(i);
            storeString(next,input,ans,prefix);
            input.pop_back();
        }
    }
}
//here we are printing from the last word of prefix(like in "ca" we are printing all possible suffix not for 'c')
void findPrefixString(TreeNode* root,string input,vector<string>& ans,string& prefix) {
    if(input.length() == 0) {
        TreeNode* lastChar = root;
        storeString(lastChar,input,ans,prefix);
        return;
    }

    char ch = input[0];
    int index = ch-'a';
    TreeNode* child;
    if(root->child[index] != NULL) {
        child = root->child[index];
    }else{
        return ;
    }

    findPrefixString(child,input.substr(1),ans,prefix);
}
//here we are printing all possible suffix of a each char present in prefix(like "ca" for 'c we are printing all possible suffix and "ca" also we print the suffix)
vector<vector<string>> getSuggestion(TreeNode* root,string input) {
    vector<vector<string>> output;
    TreeNode* prev = root;
    string inputHelper = "";
    for(int i = 0;i < input.size();i++) {
        char lastChar = input[i];
        int index = lastChar - 'a';
        TreeNode* curr = prev->child[index];

        if(curr == NULL) {
            break;
        }else{
            vector<string> store;
            inputHelper.push_back(lastChar);
            string dummy = ""; //no use just not rewrite the storeString function
            storeString(curr,inputHelper,store,dummy);
            output.push_back(store);
            prev = curr;
        }
    }
    return output;
} 
int main() {
    TreeNode* root = new TreeNode('-');
    insertion(root,"car");
    insertion(root,"care");
    insertion(root,"child");
    insertion(root,"friend");
    insertion(root,"familer");
    insertion(root,"took");
    insertion(root,"take");
    insertion(root,"taken");
    insertion(root,"tall");
    insertion(root,"tor");

    // string input = "c";
    // string prefix = input;
    // vector<string> ans;
    // findPrefixString(root,input,ans,prefix);

    // for(auto i : ans) {
    //     cout<<i<<"  ";
    // }

    vector<vector<string>> ans = getSuggestion(root,"ta");

    for(int i = 0;i < ans.size();i++) {
        cout<<i<<" -> ";
        for(auto str : ans[i]){
            cout<<str<<" ";
        }
        cout<<endl;
    }
}