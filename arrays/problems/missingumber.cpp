#include <iostream>
using namespace std;
//here 0 <= nums[i] <= 9
int missingNumber(int *a,int n) {
    int sum1 = 0;
    for(int i = 1;i <= n;i++) {
        sum1 = sum1 ^ i;
    }
    int sum2 = 0;
    for(int i = 0;i < n;i++) {
        sum2 = sum2 ^ a[i];
    }
    int ans = sum1 ^ sum2;
    return ans;
}

int missingNumber(vector<int>& nums) {
    int sum = 0;
    int n = nums.size();
    for(int i = 0;i < n;i++) {
        sum += nums[i];
    }
    int  totalSum = ((n) * (n+1))/2;
    return totalSum - sum;
}
int main() {
    vector<int> nums{1,2,3,4,5,7,8,6,0};
    int num = missingNumber(nums);
    cout<<"Missing number: "<<num<<endl;
    int a[] = {1,2,3,4,5,9,8,6,0};
    int n1 = sizeof(a)/sizeof(a[0]);
    int num1 = missingNumber(a,n1);
    cout<<"misssing NUmber: "<<num1<<endl;

}