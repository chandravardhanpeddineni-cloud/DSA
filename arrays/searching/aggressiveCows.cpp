#include <iostream>
using namespace std;
int isPossibleSolution(vector<int>& stalls,int k,int mid) {
    int c = 1;
    int pos = stalls[0];
    for(int i = 1;i < stalls.size();i++) {
        cout<<"pos: "<<pos<<",stalls[i]: "<<stalls[i]<<endl;
        if(stalls[i] - pos >= mid) {
            c++;
            pos = stalls[i];
        }
        if(c == k) {
            return true;
        }
    }
    return false;
}
int aggressiveCow(vector<int>& stalls,int k) {
    sort(stalls.begin(),stalls.end());
    int start = 0;
    int end =  stalls[stalls.size()-1] - stalls[0];
    cout<<"Start: "<<start<<",end: "<<end<<endl;
    int ans = -1;
    while(start <= end) {
        int mid = start + (end - start)/2;
        cout<<"Start: "<<start<<",mid: "<<mid<<",end: "<<end<<endl;
        if(isPossibleSolution(stalls,k,mid)){
            ans = mid;
            start = mid + 1;
            cout<<"ans: "<<ans<<endl;
        }
        else {
            end = mid - 1;
        }
    }
    return ans;
}
int main() {
    // vector<int> nums {10,1,2,7,5};
    vector<int> nums {0,3,10,18};
    int k = 3;  //no of aggressive cows
    int ans = aggressiveCow(nums,k);
    cout<<"ouput: "<<ans<<endl;
}