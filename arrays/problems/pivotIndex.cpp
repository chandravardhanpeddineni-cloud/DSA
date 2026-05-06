#include <iostream>
using namespace std;
// int bruteforce(vector<int>& nums) {
//     int n = nums.size();
//     for(int i = 0;i < n;i++) {
//         int lsum = 0;
//         int rsum = 0;
//         for(int j = 0;j < i;j++) {
//             lsum += nums[j];
//         }
//         for(int k = i+1;k < n;k++) {                time complexity:M o(n square)
//             rsum += nums[k];
//         }

//         if(lsum == rsum) {
//             return i;
//         }
//     }
//     return -1;
// }
int prefixSumApproach(vector<int>& nums) {
    int n = nums.size();
    vector<int> leftsum(n,0);
    vector<int> rightsum(n,0);
    for(int i = 1;i < n;i++) {
        leftsum[i] = leftsum[i-1] + nums[i - 1];
    }
    for(int i = n-2;i >= 0;i--) {         //time complexity: o(n)
        rightsum[i] = rightsum[i+1] + nums[i+1];
    }
    for(int i = 0;i < n;i++) {
        if(leftsum[i] == rightsum[i]) {
            return i;
        }
    }
    return -1;
}
int pivotIndex(vector<int>& nums) {
    // int index = bruteforce(nums);
    return prefixSumApproach(nums);
}
int main() {
    vector<int> nums{1,3,7,6,5,6};
    int index = pivotIndex(nums);
    if(index == -1) {
        cout<<"output: "<<index<<endl;
    }
    else{
         cout<<"output: "<<index<<endl;
    }
}