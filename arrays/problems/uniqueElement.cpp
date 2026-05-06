#include <iostream>
using namespace std;
int FindUnique(int arr[],int size) {
    int ans = 0;
    for(int i = 0;i < size;i++) {
        ans = ans ^ arr[i];
    }
    return ans;
}
int main() {
    // int n;
    // cout<<"enter the size of n: ";
    // cin>>n;
    int arr[] = {1,2,4,5,5,3,3,2,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    // for(int i = 0;i < n;i++) {
    //     cin>>arr[i];
    // }
    int uniqueElement = FindUnique(arr,n);
    cout<<"Final answer is "<<uniqueElement<<endl;
}