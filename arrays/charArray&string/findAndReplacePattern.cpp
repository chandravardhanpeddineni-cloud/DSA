#include <iostream>
using namespace std;
//this function normalises all the words and pattern into a similar format
//so that we can compare then and find the solution
void createUpdateMapping(string& str) {
    char start = 'a';
    char mapping[300] = {0};
    //mapping
    for(auto ch : str) {
        if(mapping[ch] == 0) {
            mapping[ch] = start;
            start++;
        }
    }
    //update the string
    for(int i = 0;i < str.length();i++) {
        char ch = str[i];
        str[i] = mapping[ch];
    }
}
vector<string> findAndReplacePattern(vector<string>& words,string pattern) {
    vector<string> ans;
    //firstly normailse the pattern
    createUpdateMapping(pattern);
    //map the all words in words arr
    for(auto curr : words) {
        string tempString = curr;
        createUpdateMapping(tempString);
        if(tempString == pattern) {
            ans.push_back(curr);
        }
    }

    return ans;
}
int main() {
    vector<string> s {"abc","cdd","ckk","mno","pqs","abb","avv"};
    string pattern = "abc";
    vector<string> ans = findAndReplacePattern(s,pattern);
    cout<<"output: ";
    if(ans.size() == 0) {
        cout<<"none"<<endl;
    }
    for(string s : ans) {
        cout<<s<<" ";
    }
 }