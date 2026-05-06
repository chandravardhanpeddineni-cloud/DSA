#include <iostream>
using namespace std;
class Solution {
public:
    bool checkBounds(vector<vector<int>>& grid,vector<pair<int,int>>& v) {
        int m = grid.size();
        int n = grid[0].size();
        for(auto pi : v) {
            if(0 > pi.first || pi.first >= m || pi.second < 0 || pi.second >= n) {
                return false;
            }
        }
        return true;
    }
    bool getAllVertices(vector<vector<int>>& grid,vector<pair<int,int>>& v,pair<int,int> c,int& delta) {
        pair<int,int>A(c.first-delta,c.second);
        pair<int,int>B(c.first,c.second+delta);
        pair<int,int>C(c.first+delta,c.second);
        pair<int,int>D(c.first,c.second-delta);
        v[0] = A;
        v[1] = B;
        v[2] = C;
        v[3] = D;

        if(checkBounds(grid,v)) {
            return true;
        }
        return false;
    }
    void getAllSum(vector<vector<int>>& grid,int& cx,int& cy,priority_queue<int>& pq) {
        //push with area 0
        pq.push(grid[cx][cy]);
        int delta = 1;
        vector<pair<int,int>>v(4);
        while(getAllVertices(grid,v,{cx,cy},delta)) {
            pair<int,int>&A = v[0];
            pair<int,int>&B = v[1];
            pair<int,int>&C = v[2];
            pair<int,int>&D = v[3];

            int csum = grid[A.first][A.second] + grid[B.first][B.second] + grid[C.first][C.second] + grid[D.first][D.second];

            //csum from AB
            for(int i = 1;i < (B.first - A.first);i++) {
                csum += grid[A.first+i][A.second+i];
            }

            //from BC
            for(int i = 1;i < (C.first - B.first);i++) {
                csum += grid[B.first+i][B.second-i];
            }

            //from CD
            for(int i = 1;i < (C.first - D.first);i++) {
                csum+=grid[C.first-i][C.second-i];
            }

            //from DA
            for(int i = 1;i < (D.first - A.first);i++) {
                csum += grid[D.first-i][D.second+i];
            }
            ++delta;
            pq.push(csum);
        }
    }
    bool check(vector<int>& ans,int top) {
        for(int i : ans) {
            if(i == top) {
                return false;
            }
        }
        return true;
    }
    vector<int> getBiggestThree(vector<vector<int>>& grid) {
        vector<int> ans;
        priority_queue<int> pq;
        int m = grid.size();
        int n = grid[0].size();
        for(int i = 0;i < m;i++) {
            for(int j = 0;j < n;j++) {
                getAllSum(grid,i,j,pq);
            }
        }
        while(!pq.empty() && ans.size() < 3) {
            int top = pq.top();pq.pop();
            if(check(ans,top)) {
                ans.push_back(top);
            }
        } 
        return ans; 
    }
};
int main() {
    Solution s;
    vector<vector<int>> grid{{3,4,5},{3,3,4},{20,30,200}};
    vector<int> ans = s.getBiggestThree(grid);
    cout<<"top three sum in Rhombus Sum: "<<endl;
    for(int i : ans) {
        cout<<i<<" ";
    }
}