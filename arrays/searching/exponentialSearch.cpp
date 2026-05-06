#include <iostream>
using namespace std;

int bsMethod(vector<int>&arr,int start,int end,int x) {
    while(start <= end) {
        int mid = (start+end)/2;
        if(arr[mid] == x) {
            return mid;
        }
        else if(arr[mid] < x) {
            start = mid+1;
        }
        else {
            end = mid - 1;
        }
    }
    return -1;
} 

//search in inifiny array or unbounded array
//better than bs(x is near begining)

//unbounded search(find the element in an inifiny array (sorted)) if you dont know the end then exponential search is optimal way

int exponentialSearch(vector<int>&arr,int x){
    int n = arr.size();
    if(arr[0] == x) return 0;
    int i = 1;
    while(i < n && arr[i] <= x) {
        i = i*2;
    }
    return bsMethod(arr,i/2,min(i,n-1),x);
}


// int exponentialSearch(vector<int>&arr,int x){
//     int n = arr.size();
//     if(arr[0] == x) return 0;
//     int i = 0;
//     int j = 1;                                         // for infinite array we use this exponentialSearch
//     while(arr[j] < x) {
//         i = j;
//         j = j*2;
//     }
//     return bsMethod(arr,i,j,x);
// }


int main() {
    vector<int> nums {1,2,3,5,6,7,8,9,19,20,23,35,38,49,59,65,79,82};
    int x = 82;
    int ans = exponentialSearch(nums,x);
    cout<<"final ans is "<<ans<<endl;
}