#include <iostream>
using namespace std;

pair<int,bool> validMaxHeap(vector<int>& nums,int i,int n) {
    if(i >= n) {
        return {INT_MIN,true};
    }

    auto leftAns = validMaxHeap(nums,2 * i + 1,n);
    auto rightAns = validMaxHeap(nums,2 * i + 2,n);

    bool leftValid = leftAns.second;
    bool rightValid = rightAns.second;

    bool compareNums = ((leftAns.first < nums[i]) && (rightAns.first < nums[i])) ? true : false;

    if(leftValid && rightValid && compareNums) return {nums[i],true};
    else return {max(leftAns.first,max(rightAns.first,nums[i])),false};
}
int main() {
    vector<int> nums{4,1,2,0};
    int i = 0;
    int size = nums.size();
    pair<int,bool> ans = validMaxHeap(nums,i,size);
    if(ans.second) {
        cout<<"valid max Heap"<<endl;
    }else{
        cout<<"Not a max heap"<<endl;
    }
}