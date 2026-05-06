#include <iostream>
using namespace std;
class Solution {
public:
    int solveUsingRecursion(vector<int>& nums,int prev,int curr) {
        if(curr >= nums.size()) return 0;

        int include = 0;
        if(prev == -1 || nums[curr] > nums[prev]) {
            include = 1 + solveUsingRecursion(nums,curr,curr+1);
        }
        int exclude = 0 + solveUsingRecursion(nums,prev,curr+1);
        int ans = max(include,exclude);
        return ans;
    } 

    int solveUsingMem(vector<int>& nums,int prev,int curr,vector<vector<int>>& dp) {
        if(curr >= nums.size()) return 0;

        if(dp[curr][prev+1] != -1) return dp[curr][prev+1];
        int include = 0;
        if(prev == -1 || nums[curr] > nums[prev]) {
            include = 1 + solveUsingMem(nums,curr,curr+1,dp);
        }
        int exclude = 0 + solveUsingMem(nums,prev,curr+1,dp);
        dp[curr][prev+1]= max(include,exclude);
        return dp[curr][prev+1];
    } 
    int solveUsingTabulation(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));

        for(int curr = n-1;curr >= 0;curr--) {
            for(int prev = curr-1;prev >= -1;prev--) {
                int include = 0;
                if(prev == -1 || nums[curr] > nums[prev]) {
                    include = 1 + dp[curr+1][curr+1];
                }
                int exclude = 0 + dp[curr+1][prev+1];
                dp[curr][prev+1]= max(include,exclude);
            }
        }
        return dp[0][0];
    }
    int solveUsingTabulationSO(vector<int>& nums) {
        int n = nums.size();
        // vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        vector<int> currRow(n+1,0);
        vector<int> nextRow(n+1,0);

        for(int curr = n-1;curr >= 0;curr--) {
            for(int prev = curr-1;prev >= -1;prev--) {
                int include = 0;
                if(prev == -1 || nums[curr] > nums[prev]) {
                    include = 1 + nextRow[curr+1];
                }
                int exclude = 0 + nextRow[prev+1];
                currRow[prev+1]= max(include,exclude);
            }
            //shifting
            nextRow = currRow;
        }
        return currRow[0];
    }
    int byUsingBS(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        ans.push_back(nums[0]);
        for(int i = 1;i < n;i++) {
            if(nums[i] > ans.back()) {
                ans.push_back(nums[i]);
            }else{
                int index = lower_bound(ans.begin(),ans.end(),nums[i]) - ans.begin();
                ans[index] = nums[i];
            }
        }
        return ans.size();
    }
    int lengthOfLIS(vector<int>& nums) {
        int curr = 0;
        int prev = -1;
        int n = nums.size();
        // vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        // int ans = solveUsingTabulationSO(nums);
        int ans = byUsingBS(nums);
        return ans;
    }
};
