#include <iostream>
using namespace std;
class info{
    public:
    char val;
    int count;
    info(int c,int n) {
        this->val = c;
        this->count = n;
    }
};
class compare{
    public:
    bool operator()(info* a,info* b) {
        return a->count < b->count;
    }
};
class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<info*,vector<info*>,compare> pq;
        if(a > 0) {
            info* temp = new info('a',a);
            pq.push(temp);
        }      
        if(b > 0) {
            info* temp = new info('b',b);
            pq.push(temp);
        }
        if(c > 0) {
            info* temp = new info('c',c);
            pq.push(temp);
        }

        string ans = "";
        while(pq.size() > 1) {
            info* firstNode = pq.top();pq.pop();
            info* secondNode = pq.top();pq.pop();

            if(firstNode->count >= 2) {
                ans.push_back(firstNode->val);
                ans.push_back(firstNode->val);
                firstNode->count -= 2;
            }else{
                ans.push_back(firstNode->val);
                firstNode->count--;
            }
            if(secondNode->count >= 2 && secondNode->count >= firstNode->count) {
                ans.push_back(secondNode->val);
                ans.push_back(secondNode->val);
                secondNode->count -= 2;
            }else {
                ans.push_back(secondNode->val);
                secondNode->count--;
            }
            if(firstNode->count > 0) pq.push(firstNode);
            if(secondNode->count > 0) pq.push(secondNode);
        }
        if(pq.size() == 1) {
            info* firstNode = pq.top();pq.pop();
             if(firstNode->count >= 2) {
                ans.push_back(firstNode->val);
                ans.push_back(firstNode->val);
                firstNode->count -= 2;
            }else{
                ans.push_back(firstNode->val);
                firstNode->count--;
            }
        }
        return ans;
    }
};
int main() {
    Solution s;
    int a = 1;
    int b = 1;
    int c = 7;
    string ans = s.longestDiverseString(a,b,c);
    cout<<"output: "<<ans<<endl;
}