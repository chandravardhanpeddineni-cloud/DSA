#include <iostream>
using namespace std;
int byUsingRecursion(int capacity,int wt[],int profit[],int index,int n) {
    //base case
    if(index == n - 1) {
        if(wt[index] <= capacity) return profit[index];
        else return 0;
    }

    //include
    int include = 0;
    if(wt[index] <= capacity) {
        include = profit[index] + byUsingRecursion(capacity - wt[index],wt,profit,index+1,n);
    }
    int exclude = 0 + byUsingRecursion(capacity,wt,profit,index+1,n);

    int ans = max(include,exclude);
    return ans;
}
// void printdp(vector<vector<int>>& dp) {
//     for(int i = 0;i < dp.size();i++) {
//         for(int j = 0;j < dp[0].size();j++) {
//             cout<<dp[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }
//byUsingMem
int byUsingMem(int capacity,int wt[],int profit[],int index,int n,vector<vector<int>> dp) {
    //base case
    if(index == n - 1) {
        if(wt[index] <= capacity) return profit[index];
        else return 0;
    }
    if(dp[capacity][index] != -1) return dp[capacity][index];
    //include
    int include = 0;
    if(wt[index] <= capacity) {
        include = profit[index] + byUsingMem(capacity - wt[index],wt,profit,index+1,n,dp);
    }
    int exclude = 0 + byUsingMem(capacity,wt,profit,index+1,n,dp);

    dp[capacity][index] = max(include,exclude);
    return dp[capacity][index];
}
//byUsingTabulation
int byUsingTabulation(int capacity,int wt[],int profit[],int n) {
    vector<vector<int>> dp(capacity+1,vector<int>(n+1,-1));
    for(int row = 0; row <= capacity;row++) {
        dp[row][n] = 0;
    }
    for(int i = 0;i <= capacity;i++) {
        for(int j = n - 1;j >= 0;j--) {
            int include = 0;
            if(wt[j] <= i) {
                include = profit[j] + dp[i - wt[j]][j+1];
            }
            int exclude = 0 + dp[i][j+1];

            dp[i][j] = max(include,exclude);
        }
    }
    return dp[capacity][0];
}
//space optimization
int byUsingTabulationSO(int capacity,int wt[],int profit[],int n) {
    vector<int> next(capacity+1,0);
    vector<int> curr(capacity+1,-1);
    
    for(int j = n - 1;j >= 0;j--) {
        for(int i = 0;i <= capacity;i++) {
            int include = 0;
            if(wt[j] <= i) {
                include = profit[j] + next[i - wt[j]];
            }
            int exclude = 0 + next[i];

            curr[i] = max(include,exclude);
        }
        //shifting
        next = curr;
    }
    return curr[capacity];
}
int byUsingTabulationSO2(int capacity,int wt[],int profit[],int n) {
    vector<int> next(capacity+1,0);
    // vector<int> curr(capacity+1,-1);
    
    for(int j = n - 1;j >= 0;j--) {
        for(int i = capacity;i >= 0;i--) {
            int include = 0;
            if(wt[j] <= i) {
                include = profit[j] + next[i - wt[j]];
            }
            int exclude = 0 + next[i];

            next[i] = max(include,exclude);
        }
        //shifting
        // next = curr;
    }
    return next[capacity];
}
int main() {
    int wt[] = {10,20,30};
    int profit[] = {60,100,120};
    int n = sizeof(wt)/sizeof(int);
    int capacity = 50;
    int index = 0;
    // int ans = byUsingRecursion(capacity,wt,profit,index,n);
    // cout<<"output: "<<ans<<endl;
    // vector<vector<int>> dp(capacity+1,vector<int>(n+1,-1));
    // int ans = byUsingMem(capacity,wt,profit,index,n,dp);
    // cout<<"output: "<<ans<<endl;
    // int ans = byUsingTabulation(capacity,wt,profit,n);
    // cout<<"output: "<<ans<<endl;
    int ans = byUsingTabulationSO2(capacity,wt,profit,n);
    cout<<"output: "<<ans<<endl;
}