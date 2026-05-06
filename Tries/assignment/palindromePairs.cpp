#include <iostream> 
using namespace std;
class TrieNode{
    public:
    char ch;
    TrieNode* child[26];
    int stringIndex = -1;
    TrieNode(char ch) {
        this->ch = ch;
        for(int i = 0;i < 26;i++) {
            child[i] = NULL;
        }
        this->stringIndex = -1;
    }
};

class Trie {
    
    TrieNode* root;
    int index;
    void insertUtil(TrieNode* root,string& word,int i,int &num) {
        if(i >= word.size()) {
            root->stringIndex = num;
            return;
        }
        index = word[i] - 'a';
        if(!root->child[index]) 
            root->child[index] = new TrieNode(word[i]);
        
        insertUtil(root->child[index],word,i+1,num);
    }
public:
    Trie() {
        root = new TrieNode('\0');
    }
    
    void insert(string& word,int &i) {
        insertUtil(root,word,0,i);
    }
    bool isPalindrome(string& word,int i,int j) {
        while(i <= j) {
            if(word[i++] != word[j--]) return false;
        }
        return true;
    }
    void search2(TrieNode* root,vector<int>& myPalindrome,string& s) {
        if(root->stringIndex != -1) {
            if(isPalindrome(s,0,s.size()-1)) {
                myPalindrome.push_back(root->stringIndex);
            }
        }
            for(int i = 0;i < 26;i++) {
                if(root->child[i] != NULL) {
                    s.push_back(i+'a');
                    search2(root->child[i],myPalindrome,s);
                    s.pop_back();
                }
            }
    }
    void search(string& word,vector<int>& myPalindrome) {
        TrieNode* curr = root;
        for(int i = 0;i < word.size();i++) {
            int index = word[i] - 'a';

            if(curr->stringIndex != -1) {
                if(isPalindrome(word,i,word.size()-1)){
                    myPalindrome.push_back(curr->stringIndex);
                }
            }

            if(curr->child[index]) {
                curr = curr->child[index];
            }else{
                return;
            }
        }

        //check remaining subtree in the trie is palindrome or not
        string emptyString = "";
        search2(curr,myPalindrome,emptyString);
    }
    
};
class Solution {
public:
    vector<vector<int>> palindromePairs(vector<string>& words) {
        vector<vector<int>> ans;
        Trie trie;
        string reverseword;
        for(int i = 0;i < words.size();i++) {
            reverseword = words[i];
            reverse(reverseword.begin(),reverseword.end());
            trie.insert(reverseword,i);
        }
        for(int i = 0;i < words.size();i++) {
            vector<int> myPalindrome;
            trie.search(words[i],myPalindrome);

            for(auto it : myPalindrome) {
                if(it != i) {
                    ans.push_back({i,it});
                }
            }
        }

        return ans;

    }
};