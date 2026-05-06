#include <iostream>
using namespace std;
class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        sort(deck.begin(),deck.end());
        queue<int> q;
        vector<int> ans(deck.size());

        for(int i = 0;i <ans.size();i++) {
            q.push(i);
        }
        for(int i = 0;i < deck.size();i++) {
            //reveal
            ans[q.front()] = deck[i];
            q.pop();
            //get to bottom
           if(!q.empty()) {
                q.push(q.front());
                q.pop();
           }
        }
        return ans;
    }
};
int main() {
    Solution s;
    vector<int> deck{17,13,11,2,3,5,7};
    vector<int> ans = s.deckRevealedIncreasing(deck);
    for(auto i : ans) {
        cout<<i<<" ";
    }
}