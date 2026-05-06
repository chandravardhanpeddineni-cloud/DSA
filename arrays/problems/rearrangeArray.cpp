#include <iostream>
using namespace std;
void rearrangeArray(vector<int>& nums) {
    int n = nums.size();
    vector<int> negNum;
    vector<int> posNum;
    for(int i = 0;i < n;i++) {
        if(nums[i] > 0) {
            posNum.push_back(nums[i]);
        }
        else{
            negNum.push_back(nums[i]);
        }
    }
    vector<int> ans;
    int i = 0;
    while(i < posNum.size()) {
        ans.push_back(posNum[i]);
        ans.push_back(negNum[i]);
        i++;
    }
    for(int i : ans) {
        cout<<i<<" ";
    }
}

void bestMethod(vector<int> nums) {
    vector<int> ans(nums.size(),-1); // in below we are using vector like this ans[i] then we need to define size of vector 
    int n = nums.size();
    int i = 0;
    int even = 0;
    int odd = 1;
    while(i < n) {
        if(nums[i] > 0) {
            ans[even] = nums[i];
            even += 2;
        }
        else {
            ans[odd] = nums[i];
            odd += 2;
        }
        i++;
    }

    for(int i : ans) {
        cout<<i<<" ";
    }
}
int main() {
    vector<int> nums{3,1,-2,-5,2,-4};
    // rearrangeArray(nums);
    bestMethod(nums);
}