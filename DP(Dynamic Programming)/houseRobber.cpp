#include <iostream>
using namespace std;
class Solution {
public:
    int solveUsingRec(vector<int>& nums,int index) {
        if(index >= nums.size()) return 0;

        int include = nums[index] + solveUsingRec(nums,index+2);
        int exclude = 0 + solveUsingRec(nums,index+1);

        return max(include,exclude);
    }
    //by using memoization + rec
    int solveUsingMem(vector<int>& nums,int index,vector<int>& dp) {
        if(index >= nums.size()) return 0;

        if(dp[index] != -1) return dp[index];

        int include = nums[index] + solveUsingMem(nums,index+2,dp);
        int exclude = 0 + solveUsingMem(nums,index+1,dp);

        dp[index] = max(include,exclude);
        return dp[index];
    }
    //solve using tabulation
    int solveUsingTabulation(vector<int>& nums) {
        int index = 0;
        int n = nums.size();
        vector<int> dp(n,-1);
        dp[n-1] = nums[n-1];
        for(int index = n-2;index >= 0;index--) {
            int temp = 0;
            if(index+2 < n) temp = dp[index+2];
            int include = nums[index] + temp;
            int exclude = 0 + dp[index+1];
            dp[index] = max(include,exclude);
        }
        return dp[0];
    }
    //space optimization
    int solveUsingTabulationSO(vector<int>& nums) {
        int index = 0;
        int n = nums.size();
        int prev = nums[n-1];
        int next = 0;
        int curr = 0;
        for(int index = n-2;index >= 0;index--) {
            int include = nums[index] + next;
            int exclude = 0 + prev;
            curr = max(include,exclude);
            next = prev;
            prev = curr;
        }
        return prev;
    }
    int rob(vector<int>& nums) {
        // int index = 0;
        // vector<int> dp(nums.size(),-1);
        return solveUsingTabulationSO(nums);
    }
};
int main() {
    Solution s;
    vector<int> nums{1,2,5,9};
    int ans = s.rob(nums);
    cout<<"output: "<<ans<<endl;
}