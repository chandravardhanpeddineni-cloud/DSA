#include <iostream>
using namespace std;
void bubbleSort(vector<int>& nums) {
    int n = nums.size();
    for(int i = 0;i < n-1;i++) {
        for(int j = 0;j < n-1-i;j++) {
            if(nums[j] > nums[j+1]) {           //here just change > to < to decreasing
                swap(nums[j],nums[j+1]);
            }
        }
    }
}
int main(){
    vector<int>nums{
        8,9,-1,7,-9,6,0
    };
    bubbleSort(nums);
    for(int i = 0;i < nums.size();i++) {
        cout<<nums[i]<<" ";
    }
}