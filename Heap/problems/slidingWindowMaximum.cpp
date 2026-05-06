#include <iostream>
using namespace std;

vector<int> maximumSlidingWindow(vector<int>& nums,int k) {
    priority_queue<pair<int,int>> pq;
    vector<int> ans;
    int n = nums.size();
        for(int i = 0;i < k;i++) {
            pq.push({nums[i],i});
        }
        ans.push_back(pq.top().first);
        for(int i = k;i < n;i++) {
             pq.push({nums[i],i});
            while(pq.top().second <= i - k) {
                pq.pop();
            }
            ans.push_back(pq.top().first);
        }
        return ans;
}
int main() {
    vector<int> nums{3,1,-1,-3,-2,3,9,4};
    int k = 3;
    vector<int> ans = maximumSlidingWindow(nums,k);
    cout<<"output: ";
    for(int i : ans) {
        cout<<i<<" ";
    }
}