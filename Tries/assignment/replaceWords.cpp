#include <iostream>
using namespace std;
class TrieNode{
    public:
    char ch;
    TrieNode* child[26];
    bool isTerminal;
    TrieNode(char ch) {
        this->ch = ch;
        for(int i = 0;i < 26;i++) {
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
        int index = word[i] - 'a';
        if(!root->child[index]) 
            root->child[index] = new TrieNode(word[i]);
        
        insertUtil(root->child[index],word,i+1);
    }

    bool searchUtil(TrieNode* root,string &word,int& i) {
        if(root->isTerminal) return true;
        if(i >= word.size()) return root->isTerminal;

        int index = word[i++] - 'a';

        if(root->child[index]) 
            return searchUtil(root->child[index],word,i);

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
    
    int search(string word) {
        int i = 0;
        bool gotIt = searchUtil(root,word,i);
        return gotIt ? i : -1;
    }
    
    bool startsWith(string prefix) {
        return startWithUtil(root,prefix,0);
    }
};
class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        string ans;
        Trie trie;

        for(auto dic : dictionary) {
            trie.insert(dic);
        }

        int start = 0,end = 0;
        while(end < sentence.size()) {
            if(sentence[end] == ' ' || end == sentence.size() - 1){
                int len = end == sentence.size() - 1 ? sentence.size() : end - start;
                string word = sentence.substr(start,len);
                int trieMatchIndex = trie.search(word);
                ans += trieMatchIndex != -1 ? word.substr(0,trieMatchIndex) : word;
                if(sentence[end] == ' ') ans+=" ";
                start = end+1;
            }
            end++;
        }
        return ans;
    }
};