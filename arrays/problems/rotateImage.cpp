#include <iostream>
using namespace std;
// void swap(int &n1,int &n2) {
//     int temp = n1;
//     n1 = n2;
//     n2 = n1;
// }
void rotateImage(vector<vector<int>>& matrix) {
    //transpose -> reverse
    int n = matrix.size();
    for(int i = 0;i < n;i++) {
        for(int j = i;j < matrix[i].size();j++) {
            swap(matrix[i][j],matrix[j][i]);
        }
    } 

    // reverse
    for(int i = 0;i < n;i++) {
        reverse(matrix[i].begin(),matrix[i].end());
    }

    for(int i = 0;i < n;i++) {
        for(int j = 0;j < matrix[i].size();j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main() {
    vector<vector<int>> matrix{{1,2,3},{4,5,6},{7,8,9}};
    rotateImage(matrix);
}