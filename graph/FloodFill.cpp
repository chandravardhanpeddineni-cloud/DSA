#include <iostream>
using namespace std;
class Solution {
public:
    bool isSafe(int& x,int& y,vector<vector<int>>& image,int& oldColor,int& newColor) {
        if(x >= 0 && y >= 0 && x < image.size() && y < image[0].size() && image[x][y] == oldColor) {
            return true;
        }else{
            return false;
        }
    }
    vector<vector<int>> bfs(vector<vector<int>>& image,int& sr, int& sc, int& color) {
        queue<pair<int,int>> q;
        int oldColor = image[sr][sc];
        // if old color is equal to new color then return same image
        if(oldColor == color) return image;
        //initial state
        q.push({sr,sc});
        image[sr][sc] = color;

        while(!q.empty()) {
            pair<int,int> frontNodePair = q.front();
            q.pop();
            int tempX = frontNodePair.first;
            int tempY = frontNodePair.second;
            int dX[] = {-1,0,1,0};
            int dY[] = {0,1,0,-1};

            for(int i = 0;i < 4;i++) {
                int newX = tempX + dX[i];
                int newY = tempY + dY[i];

                if(isSafe(newX,newY,image,oldColor,color)) {
                    image[newX][newY] = color;
                    q.push({newX,newY});
                }
            }
        }
        return image;
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

        return bfs(image,sr,sc,color);
    }
};
int main() {
    Solution s;
    vector<vector<int>> image{{1,1,1},{1,1,0},{1,0,1}};
    int sr = 1, sc = 1, color = 2;
    vector<vector<int>> ans = s.floodFill(image,sr,sc,color);
    for(auto i : ans) {
        for(int j : i) {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}