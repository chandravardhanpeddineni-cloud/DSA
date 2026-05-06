#include <iostream>
using namespace std;
vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
    //max num of 1's row
    int oneCount = INT_MIN;
    int rowNum;
    int n = mat.size();
    for(int i = 0;i < n;i++) {
        int sumOfOnes =  0;
        for(int j = 0;j < n;j++) {
            if(mat[i][j] == 1) {
                sumOfOnes++;
            }
        }
        if(oneCount < sumOfOnes) {
            oneCount = sumOfOnes;
            rowNum = i;
        }
    }
    cout<<"output: "<<"["<<rowNum<<","<<oneCount<<"]"<<endl;
    vector<int> ans;
        for(int j = 0;j < n;j++) {
            ans.push_back(mat[rowNum][j]);
        }

        return ans;
}
int main() {
    vector<vector<int>> mat{{1,0,0,0},{1,0,0,1},{1,1,1,0},{1,1,1,1}};
    vector<int> ans = rowAndMaximumOnes(mat);
    for(int i = 0;i < ans.size();i++) {
        cout<<ans[i]<<" ";
    }
}

