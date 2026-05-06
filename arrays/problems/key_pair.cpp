#include <iostream>
using namespace std;
//here we given a array of n elements ans another number x determine exactly sum of two numbers or not in array
bool hasArrayTwoCandidates(int arr[],int n,int x) {
    // for(int i = 0;i < n-1;i++) {
    //     for(int j = i+1;j < n;j++) {
    //         if(arr[i] + arr[j] == x) {
    //             return true;

    //         }                                   time complexity: o(n square);
    //     }
    // }
    // return false;


    //two pointer approach
    sort(arr,arr+n); //first sort the array
    int l = 0; // assign left to 0
    int r = n - 1; // assign right to n-1
    while(l < r) {
        int sum = arr[l] + arr[r];
        if(sum == x) {
            return true;
        }
        else if(sum > x) {
            r--;
        }
        else if( sum < x) {
            l++;
        }
    }
    return false;
}


int main() {
    int arr[] = {1,4,45,6,10,8};
    int x = 19;
    int n = sizeof(arr)/sizeof(arr[0]);
    if(hasArrayTwoCandidates(arr,n,x)) {
        cout<<"output: "<<"Yes"<<endl;
    }
    else{
        cout<<"output: "<<"No"<<endl;
    }
}