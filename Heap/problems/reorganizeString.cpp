#include <iostream>
using namespace std;
class info{
    public:
    char val;
    int count;
    info(char c,int n) {
        this->val = c;
        this->count = n;
    }
};
class compare{
    public:
    bool operator()(info* a,info* b){
        return a->count < b->count;
    }
};
class Solution {
public:
    string reorganizeString(string s) {
        int freq[26]= {0};
        for(int i = 0;i < s.size();i++) {
            int ch = s[i];
            freq[ch-'a']++;
        }
        priority_queue<info*,vector<info*>,compare> pq;
        for(int i = 0;i < 26;i++) {
            if(freq[i] > 0) {
                info* temp = new info(i+'a',freq[i]);
                pq.push(temp);
            }
        }
        string ans = "";
        while(pq.size() > 1) {
            info* first = pq.top();pq.pop();
            info* second = pq.top();pq.pop();

            ans.push_back(first->val);
            first->count--;
            ans.push_back(second->val);
            second->count--;
            if(first->count > 0) pq.push(first);
            if(second->count > 0) pq.push(second);
        }
        // last element 
        if(pq.size() == 1) {
            info* first = pq.top();pq.pop();
            ans.push_back(first->val);
            first->count--;
            if(first->count != 0) {
                return "";
            }
        }
        return ans;
    }
}; 
int main() {
    Solution s;
    string str = "aab";
    string ans = s.reorganizeString(str);
    cout<<"output: "<<ans<<endl;
}