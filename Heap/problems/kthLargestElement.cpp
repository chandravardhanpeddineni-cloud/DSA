#include <iostream>
using namespace std;
int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i = 0;i < k;i++) {
            pq.push(nums[i]);
        }

        for(int i = k;i < n;i++) {
            if(nums[i] > pq.top()) {
                pq.pop();
                pq.push(nums[i]);
            }
        }
        return pq.top();
    }
    int main() {
    vector<int> nums = {3,4,5,6,7,8,9};
    int k = 2;
    int ans = findKthLargest(nums,k);
    cout<<"output: "<<ans<<endl;
    }