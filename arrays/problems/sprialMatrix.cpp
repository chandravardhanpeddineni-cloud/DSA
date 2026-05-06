#include <iostream>
using namespace std;
vector<int> sprialOrder(vector<vector<int>>& matrix) {
    vector<int> ans;
    int m = matrix.size();
    int n = matrix[0].size();
    int totalElements = m * n;
    int startRow = 0;
    int endingCol = n - 1;
    int endingRow = m - 1;
    int startCol = 0;
    int count = 0;
    while(count < totalElements) {
        //print startingRow
        for(int i = startCol; i <= endingCol && count < totalElements;i++) {
            ans.push_back(matrix[startRow][i]);
            count++;
        }
        startRow++;
        //print ending Col
         for(int i = startRow; i <= endingRow && count < totalElements;i++) {
            ans.push_back(matrix[i][endingCol]);
            count++;
        }
        endingCol--;
        //print ending Row
         for(int i = endingCol; i >= startCol && count < totalElements;i--) {
            ans.push_back(matrix[endingRow][i]);
            count++;
        }
        endingRow--;
        //print start Col
         for(int i = endingRow; i >= startRow && count < totalElements;i--) {
            ans.push_back(matrix[i][startCol]);
            count++;
        }
        startCol++;
    }
    return ans;
}
int main() {
    vector<vector<int>> v{{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    vector<int>ans = sprialOrder(v);
    for(int i : ans) {
        cout<<i<<" ";
    }
}