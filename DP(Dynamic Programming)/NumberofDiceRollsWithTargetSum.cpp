#include <iostream>
using namespace std;
class Solution {
public:
    long long int MOD = 1000000007;
    int solveUsingRecursion(int n,int k,int target) {
        if(target == 0 && n == 0) {
            return 1;
        }
        if(target != 0 && n == 0) return 0;

        if(target == 0 && n != 0) return 0;
        int ans = 0;
        for(int i = 1;i <= k;i++) {
            ans += solveUsingRecursion(n-1,k,target-i);
        }
        return ans;
    }
    int solveUsingMem(int n,int k,int target,vector<vector<int>>& dp) {
        if(target == 0 && n == 0) {
            return 1;
        }
        if(target != 0 && n == 0) return 0;

        if(target == 0 && n != 0) return 0;
        if(dp[n][target] != -1) return dp[n][target];
        int ans = 0;
        for(int i = 1;i <= k;i++) {
            int recAns = 0;
            if(target - i >= 0)
                recAns = (solveUsingMem(n-1,k,target-i,dp)) % MOD;
            ans = (ans % MOD + recAns % MOD) % MOD;
        }
        dp[n][target] = ans;
        return dp[n][target];
    }

    int solveUsingTabultion(int n,int k,int target) {
        vector<vector<int>> dp(n+1,vector<int>(target+1,0));
        dp[n][target] = 1;

        for(int dice = n-1;dice >= 0;dice--) {
            for(int sum = target;sum >= 0;sum--) {
                 int ans = 0;
                for(int i = 1;i <= k;i++) {
                    int recAns = 0;
                    if(sum + i <=  target)
                        recAns = (dp[dice+1][sum+i]) % MOD;
                    ans = (ans % MOD + recAns % MOD) % MOD;
                }
                dp[dice][sum] = ans;
            }
        }
        return dp[0][0];
    }
    int solveUsingTabultionSO(int n,int k,int target) {
        vector<int> curr(target+1,0);
        vector<int> next(target+1,0);

        next[target] = 1;

        for(int dice = n-1;dice >= 0;dice--) {
            for(int sum = target;sum >= 0;sum--) {
                 int ans = 0;
                for(int i = 1;i <= k;i++) {
                    int recAns = 0;
                    if(sum + i <=  target)
                        recAns = (next[sum+i]) % MOD;
                    ans = (ans % MOD + recAns % MOD) % MOD;
                }
                curr[sum] = ans;
            }
            next = curr;
        }
        return next[0];
    }
    int numRollsToTarget(int n, int k, int target) {
        // vector<vector<int>> dp(n+1,vector<int>(target+1,-1));
        int ans = solveUsingTabultionSO(n,k,target);
        return ans;
    }
};