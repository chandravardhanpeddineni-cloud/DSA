#include <iostream>
using namespace std;
class TrieNode{
    public:
    char ch;
    TrieNode* child[26];
    int childCount;
    bool isTerminal;
    TrieNode(char ch) {
        this->ch = ch;
        for(int i = 0;i < 26;i++) {
            child[i] = NULL;
        }
        this->isTerminal = false;
        this->childCount = 0;
    }
};
void insertion(TrieNode* root,string word) {
    if(!word.length()) {
        root->isTerminal = true;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';
    TrieNode* child;
    if(root->child[index] != NULL) {
        child = root->child[index];
    }
    else{
        child = new TrieNode(ch);
        root->childCount++;
        root->child[index] = child;
    }

    insertion(child,word.substr(1));
}
class Solution {
public:
    void findLCF(string& output,TrieNode* root) {
        if(root->isTerminal == true) {
            return;
        }
        TrieNode* child;
        if(root->childCount == 1) {
            for(int i = 0;i < 26;i++) {
                if(root->child[i] != NULL) {
                    child = root->child[i];
                }
            }
            output.push_back(child->ch);
        }else{
            return;
        }
        findLCF(output,child);
    }
    string longestCommonPrefix(vector<string>& strs) {
        TrieNode* root = new TrieNode('-');
        for(auto str : strs) {
            insertion(root,str);
        }
        
        string output = "";
        findLCF(output,root);
        return output;
    }
};