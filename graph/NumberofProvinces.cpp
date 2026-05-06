#include <iostream>
using namespace std;
class Solution {
public:
    void dfs(int src,unordered_map<int,bool>& vis,int n,vector<vector<int>>& isConnected) {
        vis[src] = true;

        int col = n;
        int row = src;

        for(int nbrIndex = 0;nbrIndex < col;nbrIndex++) {
            int nbr = nbrIndex;
            if(nbr != src && isConnected[row][nbrIndex] == 1) {
                if(!vis[nbr]) {
                    dfs(nbr,vis,n,isConnected);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int count = 0;
        unordered_map<int,bool> visited;
        for(int i = 0;i < n;i++) {
            if(!visited[i]) {
                dfs(i,visited,n,isConnected);
                count++;
            }
        }
        return count;
    }
};
int main() {
    vector<vector<int>> isConnected{{1,1,0},{1,1,0},{0,0,1}};
    Solution s;
    int ans = s.findCircleNum(isConnected);
    cout<<"output: "<<ans<<endl;
}