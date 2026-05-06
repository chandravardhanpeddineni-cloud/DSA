#include <iostream>
using namespace std;
//given a sorted array arr,two int k and x,return the k closest elements to n in the array.The result should be sorted in ascending order
vector<int> twoPointerApproach(vector<int>& nums,int k,int x) {
    int l = 0,h = nums.size()-1;
    while(h-l >= k) {
        if(x - nums[l] > nums[h] - x) {
            l++;
        }
        else{
            h--;
        }
    }
    // vector<int> ans;
    // for(int i = l;i <= h;i++) {
    //     ans.push_back(nums[i]);
    // }
    // return ans;
    return vector<int>(nums.begin()+l ,nums.begin()+h+1);    //vector doesnt take last element like vector(0,n) it takes (0,n-1);
}
int lowerBound(vector<int>& arr,int x) {
    int start = 0;
    int end = arr.size()-1;
    int ans = end;
    while(start <= end) {
        int mid = (start+end)/2;
        if(arr[mid] >= x) {
            ans = mid;
            end = mid - 1;
        }
        else if(x > arr[mid]) {
            start = mid+1;
        }
        else {
            end = mid - 1;
        }
    }
    cout<<"end returned: "<<ans<<endl;
    return ans;
}
vector<int> bsMethod(vector<int>& arr,int k,int x) {
    int h = lowerBound(arr,x);
    int l = h - 1;
    while(k--) {
        if(l < 0) {
            h++;
        }
        else if(h >= arr.size()) {
            l--;
        }
        else if(x - arr[l] > arr[h] - x) {
            h++;
        }
        else {
            l--;
        }
        cout<<"l "<<l<<" h "<<h<<endl;
    }

    return vector<int>(arr.begin()+l+1,arr.begin()+h);
}
int main() {
    // vector<int> nums{12,16,22,30,35,39,42,45,48,50,53,55,56};
    vector<int> nums{1,2,3,4,5};
    int k = 4;
    // int x = -1;
    int x = 6;
    vector<int> ans = bsMethod(nums,k,x);
    for(int i : ans) {
        cout<<i<<" ";
    }
}