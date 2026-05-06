#include <iostream>
using namespace std;
bool searchMatrix(vector<vector<int>>arr,int target) {
    int row = arr.size();
    int col = arr[0].size();
    int n = row * col;
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s)/2;
    while(s <= e) {
        int rowIndex = mid/col;     
        int colIndex = mid%col;     
        int currNum = arr[rowIndex][colIndex];           //here we are searching the 2d array
        if(currNum == target) {
            return true;
        }
        else if(target > currNum) {
            s = mid+1;
        }
        else {
            e = mid - 1;
        }
        mid = s + (e-s)/2;
    }
    return false;
}

int main() {
    vector<vector<int>> matrix{{1,2,3},{4,5,6},{7,8,9}};
    int target(9);
    if(searchMatrix(matrix,target)){
        cout<<"element found at matrix "<<target<<endl;
    }
    else{
        cout<<"element is not found"<<endl;
    }
}