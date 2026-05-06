#include <iostream>
using namespace std;
class TrieNode{
    public:
    char ch;
    TrieNode* child[58];
    bool isTerminal;
    TrieNode(char ch) {
        this->ch = ch;
        for(int i = 0;i < 58;i++) {
            child[i] = NULL;
        }
        this->isTerminal = false;
    }
};

class Trie {
    
    TrieNode* root;

    void insertUtil(TrieNode* root,string& word,int i) {
        if(i >= word.size()) {
            root->isTerminal = true;
            return;
        }
        int index = word[i] - 'A';
        if(!root->child[index]) 
            root->child[index] = new TrieNode(word[i]);
        
        insertUtil(root->child[index],word,i+1);
    }

    bool searchUtil(TrieNode* root,string &word,int i) {

        if(i >= word.size()) return root->isTerminal;

        int index = word[i] - 'A';

        if(root->child[index]) 
            return searchUtil(root->child[index],word,i+1);
        else if(islower(word[i]))
            return searchUtil(root,word,i+1);

        return false;
    }

    bool startWithUtil(TrieNode* root,string& word,int i) {
        if(i >= word.size()) return true;

        int index = word[i] - 'a';
        if(root->child[index]) 
            return startWithUtil(root->child[index],word,i+1);
        
        return false;
    }
public:
    Trie() {
        root = new TrieNode('\0');
    }
    
    void insert(string word) {
        return insertUtil(root,word,0);
    }
    
    bool search(string word) {
        return searchUtil(root,word,0);
    }
    
    bool startsWith(string prefix) {
        return startWithUtil(root,prefix,0);
    }
};
class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> ans;
        Trie trie;
        trie.insert(pattern);

        for(auto querie : queries) {
            ans.push_back(trie.search(querie));
        }

        return ans;
    }
};