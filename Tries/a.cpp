#include <iostream>
using namespace std;
class node{
    public:
    char ch;
    node* child[26];
    bool isTerminal;
    node(char ch) {
        this->ch = ch;
        for(int i = 0;i < 26;i++) {
            child[i] = NULL;
        }
        this->isTerminal = false;
    }
};
void insertion(node* root,string word) {
    //base case
    if(word.length() == 0) {
        root->isTerminal = true;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';
    node* child;
    if(root->child[index] != NULL) {
        child = root->child[index];
    }else{
        //absent
        //create child
        child = new node(ch);
        root->child[index] = child;
    }
    insertion(child,word.substr(1));
}
bool searchWord(node* root,string word) {
    //base case
    if(word.length() == 0) {
        return root->isTerminal;
    }

    char currWord = word[0];
    int i = currWord - 'a';
    node* child;
    if(root->child[i] != NULL) {
        //present
        child = root->child[i];
    }else{
        //not found
        return false;
    }
    bool recAns = searchWord(child,word.substr(1));
    return recAns;
}
void deleteWord(node* root,string word) {
    if(!word.length()) {
        root->isTerminal = false;
    }
    node* child;
    char ch = word[0];
    int index = ch - 'a';
    if(root->child[index] != NULL) child = root->child[index];
    else return;
    deleteWord(child,word.substr(1));
}
int main() {
    node* root = new node('-');
    insertion(root,"car");
    insertion(root,"care");
    insertion(root,"child");
    insertion(root,"friend");
    insertion(root,"familer");
    insertion(root,"took");
    insertion(root,"take");
    insertion(root,"taken");

    if(searchWord(root,"take")) {
        cout<<"given word is present"<<endl;
    }else{
        cout<<"given word is not present"<<endl;
    }

    deleteWord(root,"take");
    if(searchWord(root,"take")) {
        cout<<"given word is present"<<endl;
    }else{
        cout<<"given word is not present"<<endl;
    }
}