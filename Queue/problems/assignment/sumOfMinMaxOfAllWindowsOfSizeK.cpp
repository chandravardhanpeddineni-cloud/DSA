#include <iostream>
using namespace std;

int sumOfMinMaxOfAllWindowsOfSizeK(vector<int>& nums,int k) {
    deque<int>q1,q2;
    int ans = 0;

    //first window
    for(int i = 0;i < k;i++) {
        int curr = nums[i];
        while(!q1.empty() && curr >= nums[q1.back()]) {
            q1.pop_back();
        }
        while(!q2.empty() && curr <= nums[q2.back()]) {
            q2.pop_back();
        }

        q1.push_back(i);
        q2.push_back(i);
    }
    ans += nums[q1.front()] + nums[q2.front()];

    for(int i = k;i < nums.size();i++) {
        int curr = nums[i];
        //out of range
        if(!q1.empty() && i - q1.front() >= k) q1.pop_front();
        if(!q2.empty() && i - q2.front() >= k) q2.pop_front();

        //curr ele k chotta ele remove
         while(!q1.empty() && curr >= nums[q1.back()]) {
            q1.pop_back();
        }
        //curr ele k bada ele remove
         while(!q2.empty() && curr <= nums[q2.back()]) {
            q2.pop_back();
        }
        //addition
        q1.push_back(i);
        q2.push_back(i);

        ans += nums[q1.front()] + nums[q2.front()];
    }
    return ans;
}

int main() {
    vector<int> nums{2,5,-1,7,-3,-1,-2,9};
    int k = 4;
    int ans = sumOfMinMaxOfAllWindowsOfSizeK(nums,k);
    cout<<"output: "<<ans<<endl;
}
