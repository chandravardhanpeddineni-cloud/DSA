#include <iostream>
using namespace std;
//here 1 <= nums[i] <= n
//solve the problem without modifying 
int findDuplicate(vector<int>& nums) {
//     int n = nums.size();
//     sort(nums.begin(),nums.end());        //in this code we are modifying array.  tc: o(nlogn)
//     for(int i = 0;i < n-1;i++) {
//         if(nums[i] == nums[i+1]) {
//             return nums[i];
//         }
//     }
//     return -1;

//  visited solution
//     int ans = -1;
//     for(int i = 0;i < nums.size();i++) {
//         int index = abs(nums[i]);

//         if(nums[index] < 0) {
//             ans = index;                              tc: o(n)
//             break;
//         }

//         nums[index] *= -1;
//     }
//     return ans;

//positioning method
while(nums[0] != nums[nums[0]]) {
    swap(nums[0],nums[nums[0]]);
}
return nums[0];
}

int main() {
    vector<int> nums{1,2,3,3,4};
    int dup = findDuplicate(nums);
    if(dup != -1) {
        cout<<"Duplicate number: "<<dup<<endl;
    }
    else {
        cout<<"No Duplicate number"<<endl;
    }


}