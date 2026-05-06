#include <iostream>
using namespace std;
//here we are finding pivot index(max num) in a sorted and rotated array
//input sorted & rotated array
int FindpivotIndex(vector<int>&nums) {
    int n = nums.size();
    int s = 0,e = n-1;
    int mid = s + (e-s)/2;
    while(s <= e) {
        if(s == e) {
            return s;
        }
        if(mid - 1 >= 0 && nums[mid] < nums[mid - 1]) return mid - 1;
        else if(mid + 1 < n && nums[mid] > nums[mid+1]) return mid;
        else if(nums[s] > nums[mid]) e = mid - 1;
        else {
            s = mid + 1;
        }
        mid = s + (e-s)/2;
    }
    return -1;
}
int binarySearch(vector<int>& nums,int s,int e,int target) {
    int mid = s + (e-s)/2;
    while(s <= e) {
        if(nums[mid] == target) {
            return mid;
        }
        else if(nums[mid] > target) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
        mid = s + (e-s)/2;
    }
    return -1;
}
int search(vector<int> &nums,int target) {
    int pivotIndex = FindpivotIndex(nums);
    int ans = -1;
    int n = nums.size();
    if(target >= nums[0] && target <= nums[pivotIndex]) {
        ans = binarySearch(nums,0,pivotIndex,target);
    }
    else{
         ans = binarySearch(nums,pivotIndex+1,n-1,target);
    }
    return ans;
}

int main() {
    vector<int> nums{7,8,9,1,2,3,4,5};
    // vector<int> nums{1,2,3,4,5,7,8,9};
    int pivot = FindpivotIndex(nums);
    cout<<"pivot Element: "<<pivot<<endl;
    int ele = search(nums,7);
    cout<<"element found at "<<ele<<" element is "<<nums[ele]<<endl;
}