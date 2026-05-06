#include <iostream>
using namespace std;
class Solution {
public:
    //plain recursion
    int slove(int n) {
        if(n == 0 || n == 1) return n;

        return fib(n-1) + fib(n-2);
    }

    //top-down approach(rec+memoization)
    int solveUsingMem(int n,vector<int>& dp) {
        if(n == 0 || n == 1) return n;

        if(dp[n] != -1) return dp[n];
        
        dp[n] = solveUsingMem(n-1,dp) + solveUsingMem(n-2,dp);
        return dp[n];
    }
    //bottom-up approach(tabulation method)
    int solveUsingTabulation(int n,vector<int>& dp) {
        if(n == 0 || n == 1) return n;
        dp[0] = 0;
        dp[1] = 1;

        for(int i = 2;i <= n;i++) {
            dp[i] = dp[i-1] + dp[i-2];
        }
        return dp[n];
    } 
    //space optimization
    int solveUsingTabulationspaceOptimization(int n) {
        if(n == 0 || n == 1) return n;
        int prev = 0;
        int curr = 1;
        int ans;
        for(int i = 2;i <= n;i++) {
            ans = prev + curr;
            prev = curr;
            curr = ans;
        }
        return ans;
    } 
    int fib(int n) {
        vector<int> dp(n+1,-1);
        return solveUsingTabulation(n,dp);
    }
};
int main(){
    Solution s;
    int n = 5;
    cout<<"output: "<<s.fib(n)<<endl;
}