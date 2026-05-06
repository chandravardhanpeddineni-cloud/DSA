#include <iostream>
using namespace std;
//byUsingRecursion
int solveUsingRec(int n,int k) {
    //base case
    if(n == 1) return k;
    if(n == 2) return k + k * (k - 1);
    int ans = (solveUsingRec(n-1,k) + solveUsingRec(n-2,k))*(k-1);
    return ans; 
}
//byUsingMemoization
int solveUsingMem(int n,int k,vector<int>& dp) {
    //base case
    if(n == 1) return k;
    if(n == 2) return k + k * (k - 1);
    if(dp[n] != -1) return dp[n];
    dp[n] = (solveUsingMem(n-1,k,dp) + solveUsingMem(n-2,k,dp))*(k-1);
    return dp[n]; 
}
//solveUsingTabulation
int solveUsingtabulation(int n,int k) {
    vector<int> dp(n+1);
    dp[1] = k;
    dp[2] = k + k * (k - 1);

    for(int i = 3;i <= n;i++) {
        dp[i] = (dp[i-1] + dp[i-2]) * (k - 1);
    }
    return dp[n];
}
//space Optimization
int solveUsingTabulationSO(int n,int k) {
    if(n == 1) return k;
    if(n == 2) return k + k * (k - 1);

    int prev = k;
    int curr = k + k * (k - 1);
    int ans;
    for(int i = 3;i <= n;i++) {
        ans = (prev + curr) * (k-1);
        prev = curr;
        curr = ans;
    }
    return ans;
}
int main() {
    int n = 1;
    int k = 3;
    // vector<int> dp(n+1,-1);
    int ans = solveUsingTabulationSO(n,k);
    cout<<"output: "<<ans<<endl;
}