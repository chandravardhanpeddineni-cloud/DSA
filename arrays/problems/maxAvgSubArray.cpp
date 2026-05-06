#include <iostream>
using namespace std;
double bruteFroce(vector<int>& nums,int k) {
    int maxSum = INT_MIN;
    int i = 0;int j = k - 1;
    while(j < nums.size()) {
        int sum = 0;
        for(int y = i;y <= j;y++) {
            sum += nums[y];
        }
        if(sum > maxSum) {
            maxSum = sum;
        }
        j++,i++;
    }
    double avg = maxSum/(double)k;
    return avg;
}
double slidingWindow(vector<int> &nums,int &k) {
    int i = 0;
    int j = k - 1;
    int sum = 0;
    for(int y = i;y <= j;y++) 
        sum += nums[y];
        cout<<sum<<endl;
    int maxSum = sum;
    j++;
    while(j < nums.size()) {
        sum -= nums[i++];
        sum += nums[j++];
        if(sum > maxSum) {
            maxSum = sum; 
        }
    }
    cout<<maxSum<<endl;
    double avg = maxSum /(double) k;
    return avg;
}
int main() {
    vector<int> v {1,12,-5,-6,50,3};
    int k = 4;
    double avg = slidingWindow(v,k);
    cout<<"Max Avg: "<<avg<<endl;
}