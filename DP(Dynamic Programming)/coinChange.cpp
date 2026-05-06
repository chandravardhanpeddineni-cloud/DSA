#include <iostream>
using namespace std;
class Solution {
public:
    int coinChangeHelper(vector<int>& coins,int amount) {
        if(amount == 0) return 0;

        int mini = INT_MAX;

        for(int i = 0;i < coins.size();i++) {
            int coin = coins[i];
            if(coin <= amount) {
                int recAns = coinChangeHelper(coins,amount - coin);
                if(recAns != INT_MAX){
                    int ans = 1 + recAns;
                    mini = min(mini,ans);
                }
            }
        }
        return mini;
    }
    //using memoization
    int byUsingMem(vector<int>& coins,int amount,vector<int>& dp) {
        if(amount == 0) return 0;
        if(dp[amount] != -1) return dp[amount];
        int mini = INT_MAX;

        for(int i = 0;i < coins.size();i++) {
            int coin = coins[i];
            if(coin <= amount) {
                int recAns = byUsingMem(coins,amount - coin,dp);
                if(recAns != INT_MAX){
                    int ans = 1 + recAns;
                    mini = min(mini,ans);
                }
            }
        }
        dp[amount] = mini;
        return mini;
    }
    //by using tabulation
    int byUsingTabulation(vector<int>& coins,int amount) {
        int n = amount;
        vector<int> dp(n+1,INT_MAX);
        dp[0] = 0;
        for(int val = 1;val <= amount;val++) {
            int mini = INT_MAX;
            for(int i = 0;i < coins.size();i++) {
                int coin = coins[i];
                if(coin <= val) {
                    int recAns = dp[val - coin];
                    if(recAns != INT_MAX) {
                        int ans = 1 + recAns;
                        mini = min(mini,ans);
                    }
                }
            }
            dp[val] = mini;
        }
        return dp[amount];
    }
    int coinChange(vector<int>& coins, int amount) {
            // int ans = coinChangeHelper(coins,amount);
            // vector<int> dp(amount+1,-1);
            int ans  = byUsingTabulation(coins,amount);
            if(ans == INT_MAX) return -1;
            else return ans;
    }
};
int main() {
    Solution s;
    vector<int> coins{1,2,6};
    int amount = 11;
    int ans = s.coinChange(coins,amount);
    cout<<"output: "<<ans<<endl;
}