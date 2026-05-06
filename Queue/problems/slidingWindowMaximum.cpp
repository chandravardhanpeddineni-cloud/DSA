#include <iostream>
using namespace std;

vector<int> maxSlidingWindow(vector<int>& arr,int k) {
    vector<int> ans;
    deque<int> dq;
    for(int i = 0;i < k;i++) {
        int curr = arr[i];
        while(!dq.empty() && curr > arr[dq.back()]) {
            dq.pop_back();
        }
        dq.push_back(i);
    }

    for(int i = k;i < arr.size();i++) {
        int curr = arr[i];
        ans.push_back(arr[dq.front()]);
        //out of range
        if(i - dq.front() >= k) dq.pop_front();

         while(!dq.empty() && curr > arr[dq.back()]) {
            dq.pop_back();
        }
        dq.push_back(i);
    }
    ans.push_back(arr[dq.front()]);
    return ans;
}
int main() {
    // vector<int> arr{1,3,-1,-3,5,3,6,7};
    vector<int> arr{-1,1,0,-1,-2,1,2};
    int k = 3;
    vector<int> ans = maxSlidingWindow(arr,k);
    for(auto i : ans) {
        cout<<i<<" ";
    }
}