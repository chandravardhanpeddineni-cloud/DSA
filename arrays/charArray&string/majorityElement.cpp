#include <iostream>
using namespace  std;
//the majority element > n/2 there is definity majority element in the given arr 
//then we can found the majority element in the mid by using binary search
//step 1: we need to sort the arr
//step 2: find the mid and return the mid
int binarySearch(int *arr,int n) {
    int s = 0;
    int e = n-1;
    int mid = (e - s)/2 - s;
    return arr[mid];
}
int majorityElement(int *arr,int n) {
    sort(arr,arr+n);
    return binarySearch(arr,n);
}
int main() {
    int arr[] = {1,2,3,4,4,4,4};  //here we can see 4 occur 4 times in arr 4 > n/2(true) -> n = 7 (7/2 = 3 -> ans) 4 > 3(true)
    int n = sizeof(arr)/sizeof(arr[0]);
    int* lower = lower_bound(arr,arr+n,4);
    int* upper = upper_bound(arr,arr+n,4);
    cout<<*lower<<" "<<*upper<<endl;
    int ans = majorityElement(arr,n);
    cout<<"output: "<<ans<<endl;
}
