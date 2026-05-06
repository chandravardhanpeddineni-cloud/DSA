#include <iostream>
using namespace std;
class Solution {
public:
    class compare{
        public:
        bool operator()(pair<int,int>& a,pair<int,int>& b) {
            int disA = a.first* a.first + a.second * a.second;
             int disB = b.first* b.first + b.second * b.second;
             return disA > disB;
        }
    };
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        priority_queue<pair<int,int>,vector<pair<int,int>>,compare> pq;
        for(auto p : points) {
            pq.push(make_pair(p[0],p[1]));
        }
        for(int i = 0;i < k;i++) {
            auto top = pq.top();pq.pop();
            ans.push_back({top.first,top.second});
        }
        return ans;
    }
};