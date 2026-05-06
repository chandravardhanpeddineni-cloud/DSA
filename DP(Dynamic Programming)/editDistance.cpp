#include <iostream>
using namespace std;
class Solution {
public:
    int byUsingRecursion(string& a,string& b,int i,int j) {
        if(i == a.length()) {
            return b.length() - j;
        }
        if(j == b.length()) {
            return a.length() - i;
        }

        int ans = 0;
        if(a[i] == b[j]) {
            ans = 0 + byUsingRecursion(a,b,i+1,j+1);
        }
        else{
            int replace = 1 + byUsingRecursion(a,b,i+1,j+1);
            int insert = 1 + byUsingRecursion(a,b,i,j+1);
            int remove = 1 + byUsingRecursion(a,b,i+1,j);
            ans = min(replace,min(insert,remove));
        }
        return ans;
    }
    int byUsingMem(string& a,string& b,int i,int j,vector<vector<int>>& dp) {
        if(i == a.length()) {
            return b.length() - j;
        }
        if(j == b.length()) {
            return a.length() - i;
        }
        
        if(dp[i][j] != -1) return dp[i][j];
        int ans = 0;
        if(a[i] == b[j]) {
            ans = 0 + byUsingMem(a,b,i+1,j+1,dp);
        }
        else{
            int replace = 1 + byUsingMem(a,b,i+1,j+1,dp);
            int insert = 1 + byUsingMem(a,b,i,j+1,dp);
            int remove = 1 + byUsingMem(a,b,i+1,j,dp);
            ans = min(replace,min(insert,remove));
        }
        dp[i][j] = ans;
        return ans;
    }
    int byUsingTabulation(string& a,string& b) {
        vector<vector<int>> dp(a.length()+1,vector<int>(b.length()+1,-1));

        for(int col = 0;col <= b.length();col++) {
            dp[a.length()][col] = b.length() - col;
        }

        for(int row = 0;row <= a.length();row++) {
            dp[row][b.length()] = a.length() - row;
        }

        for(int i_index = a.length() - 1;i_index >= 0;i_index--) {
            for(int j_index = b.length() - 1;j_index >= 0;j_index--) {
                int ans = 0;
                if(a[i_index] == b[j_index]) {
                    ans = 0 + dp[i_index+1][j_index+1];
                }
                else{
                    int replace = 1 + dp[i_index+1][j_index+1];
                    int insert = 1 + dp[i_index][j_index+1];
                    int remove = 1 + dp[i_index+1][j_index];
                    ans = min(replace,min(insert,remove));
                }
                dp[i_index][j_index] = ans;
            }
        }
        return dp[0][0];
    }
    int byUsingTabulationSO(string& a,string& b) {
        vector<int> curr(a.length()+1,0);
        vector<int> next(a.length()+1,0);

        for(int row = 0;row <= a.length();row++) {
            next[row] = a.length() - row;
        }
        if(b.length() == 0)  return next[0];
    for(int j_index = b.length() - 1;j_index >= 0;j_index--) {
         curr[a.length()] = b.length() - j_index;
        for(int i_index = a.length() - 1;i_index >= 0;i_index--) {
                int ans = 0;
                if(a[i_index] == b[j_index]) {
                    ans = 0 + next[i_index+1];
                }
                else{
                    int replace = 1 + next[i_index+1];
                    int insert = 1 + next[i_index];
                    int remove = 1 + curr[i_index+1];
                    ans = min(replace,min(insert,remove));
                }
                curr[i_index] = ans;
            }
            next = curr;
        }
        return curr[0];
    }
    int minDistance(string word1, string word2) {
        int i = 0;
        int j = 0;
        // vector<vector<int>> dp(word1.length()+1,vector<int>(word2.length()+1,-1));
        int ans = byUsingTabulationSO(word1,word2);
        return ans;
    }
};