#include <iostream>
using namespace std;
//we will use the integers 0,1 and 2 to represent the color reb]d,white and blue without using library's 
void sortColor(vector<int>& nums) {
    //output: [0,0,1,1,2,2]
    int n = nums.size();
    int index = 0;
    int left = 0;
    int right = n-1;
    while(index <= right) {
        if(nums[index] == 0) {
            swap(nums[left++],nums[index++]);
        }
        else if(nums[index] == 2) {
            swap(nums[right--],nums[index]);
        }
        else{
            index++;
        }
    }

}
int main() {
    vector<int> nums{2,1,2,1,1,1};
    sortColor(nums);
    for(int i =0;i < nums.size();i++) {
        cout<<nums[i]<<" ";
    }
}