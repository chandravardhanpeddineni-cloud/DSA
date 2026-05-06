#include <iostream>
using namespace std;
class Solution {
public:
    bool byUsingRecursion(vector<int>& arr,int index,int sum,int target) {
        //base case
        if(index >= arr.size()) return 0;
        if(sum > target) return 0;
        if(sum == target) return 1;

        //recursive call
        bool include = byUsingRecursion(arr,index+1,sum+arr[index],target);
        bool exclude = byUsingRecursion(arr,index+1,sum,target);

        return include || exclude;
    }
    bool byUsingMem(vector<int>& arr,int index,int sum,int target,vector<vector<int>>& dp) {
        //base case
        if(index >= arr.size()) return 0;
        if(sum > target) return 0;
        if(sum == target) return 1;
        if(dp[index][sum] != -1) return dp[index][sum];
        //recursive call
        bool include = byUsingMem(arr,index+1,sum+arr[index],target,dp);
        bool exclude = byUsingMem(arr,index+1,sum,target,dp);
        dp[index][sum] = (include || exclude);
        return dp[index][sum];
    }
    bool sloveUsingTabulation(vector<int>& arr,int target) {
        int n = arr.size();
        vector<vector<int>> dp(n+2,vector<int>(target+1,0));
        for(int row = 0;row <= n;row++) {
            dp[row][target] = 1;
        }

        for(int ind = n - 1;ind >= 0;ind--) {
            for(int s = target;s >= 0;s--) {
                bool include = 0;
                if(s + arr[ind] <= target) 
                    include = dp[ind+1][s+arr[ind]];

                bool exclude = dp[ind+1][s];
                dp[ind][s] = (include || exclude);
            }
        }
        return dp[0][0];

    }
    bool sloveUsingTabulationSO(vector<int>& arr,int target) {
        int n = arr.size();
        vector<int> currRow(target+1,0);
        vector<int> nextRow(target+1,0);
        currRow[target] = 1;
        nextRow[target] = 1;

        for(int ind = n - 1;ind >= 0;ind--) {
            for(int s = target;s >= 0;s--) {
                bool include = 0;
                if(s + arr[ind] <= target) 
                    include = nextRow[s+arr[ind]];

                bool exclude = nextRow[s];
                currRow[s] = (include || exclude);
            }
            //shifting
            nextRow = currRow;
        }
        return  nextRow[0];

    }
    bool canPartition(vector<int>& nums) {
        int index = 0;
        int currSum = 0;
        int totalSum = 0;
        for(int i = 0;i < nums.size();i++) {
            totalSum += nums[i];
        }
        int targetSum = totalSum/2;
        if(totalSum & 1) {
            return false;
        }
        // vector<vector<int>> dp(nums.size(),vector<int>(targetSum+1,-1));
        bool ans = sloveUsingTabulationSO(nums,targetSum);
        return ans;
    }
};
int main() {
    Solution s;
    vector<int> nums{1,5,11,5};
    bool ans = s.canPartition(nums);
    if(ans) {
        cout<<"output: true"<<endl;
    }else{
        cout<<"output: false"<<endl;
    }
}