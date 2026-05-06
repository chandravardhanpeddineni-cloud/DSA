#include <iostream>
#include <set>
using namespace std;
//here given a val called = k,we need to find k unique pairs ex:num[i] - nums[j] == k if it equal then its a unique pair
int findPairs(vector<int>& nums,int k) {
    sort(nums.begin(),nums.end());
    set<pair<int,int>>  ans;
    int i = 0,j = 1;
    while(j < nums.size()) {
        int diff = nums[j] - nums[i];
        if(diff == k) {
            cout<<nums[i]<<" "<<nums[j]<<endl;
            ans.insert({nums[i],nums[j]});
            i++,j++;
        }                                                                    //two pointer approach
        else if(diff > k) {
            i++;
        }
        else{
            j++;
        }
        if(i == j) {
            j++;
        }
    }
    return ans.size();
}
int bs(vector<int>& a,int start,int x) {
    int end = a.size() - 1;
    while(start <= end) {
        int mid = (start+end)/2;
        if(a[mid] == x) {
            return mid;
        }
        else if(x > a[mid]) {
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return -1;
}
int method2(vector<int>& a,int k) {
    sort(a.begin(),a.end());
    set<pair<int,int>> p;
    for(int i = 0;i < a.size();i++) {
        //search a[i] + k [right subarray]
        if(bs(a,i+1,a[i]+k) != -1){
            p.insert({a[i],a[i]+k});
        }
    }
    return p.size();
}
int main() {
    vector<int> nums {3,1,4,1,5};
    int ans = method2(nums,2);
    cout<<"output: "<<ans<<endl;
}