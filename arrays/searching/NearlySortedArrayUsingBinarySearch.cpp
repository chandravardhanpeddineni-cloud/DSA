#include <iostream>
using namespace std;
int searchNearlySorted(int *a,int n,int target) {
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s)/2;
    while(s <= e) {
        if((mid -1 >=0) && (a[mid-1] == target)) {
            return mid - 1;
        }
        if(a[mid] == target) {
            return mid;
        }
        if(mid + 1 < n && a[mid+1] == target) {
            return mid + 1;
        }
        if(a[mid] < target) {
            s = mid + 2;
        }else {
            e = mid - 2;
        }
        mid = s + (e - s)/2;
    }
    return -1;
}
int main() {
    int arr[] = {20,10,30,50,40,70,60};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target = 60;
    int found = searchNearlySorted(arr,n,target);
    if(found) {
        cout<<"Element found at index "<<found<<endl;
    }
    else {
        cout<<"Element not found"<<endl;
    }
}