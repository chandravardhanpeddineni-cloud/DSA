#include <iostream>
using namespace std;
//the array should be in monotonic function(it's in increasing order or decreasing order)
int binarySearch(int *a,int n,int target) {
    int left = 0;
    int right = n;
    while(left <= right) {
        int mid = (left + right) / 2;
        if(a[mid] == target) {
            return mid;
        }
        else if(target > a[mid]) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1;
}
//1 -> n elements
int missingElement(int *a,int n) {
       int left = 0;
    int right = n;
    int ans = -1;
    while(left <= right) {
        int mid = (left + right) / 2;
        if((a[mid] - mid) == 1) {
            //
            left = mid + 1;
        }
        else {
            ans = mid;
           right  = mid - 1;
        }
    }
    if(ans + 1 == 0) {
        return n+1;
    }
    return ans+1;
}
int main() {
    int a[] = {2,3,4,5,6,7};
    int n = sizeof(a)/sizeof(a[0]);
    int target = 7;
    int val = binarySearch(a,n,target);
    if(val != -1) {
        cout<<"element found at index "<<val<<endl;
    }
    else {
        cout<<"element not found"<<endl;
    }
    int missEle = missingElement(a,n);
    cout<<"missing Element: "<<missEle<<endl;
}
