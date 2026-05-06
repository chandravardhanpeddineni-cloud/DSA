#include <iostream>
#include <algorithm>
using namespace std;
void shift(int arr[],int size,int k) {
    // int temp[k];
    // for(int i = 0;i < k;i++) {
    //     temp[i] = arr[size - 1 - i];
    // }
    // for(int i = size - 1;i >= k;i--) {
    //     arr[i] = arr[i - k];
    // }
    // for(int i = 0;i < k;i++) {
    //     arr[i] = temp[k-i-1];
    // }
    int arr1[size];
    for(int i = 0;i < size;i++) {
        int newindex = (i + k) % size;
        arr1[newindex] = arr[i];
     }
     for(int i = 0;i < size;i++) {
        arr[i] =arr1[i];
     }
    //after shifting k elements to right
    for(int i = 0;i < size;i++) {
        cout<<arr[i]<<" ";
    }

}
    //reversal method
void reverseArray(int arr[],int size,int k) {
    k = k % size; 
    reverse(arr,arr + size);  //reverse stl work like arr to size - 1 when you give size then it take as size -1
    reverse(arr,arr + k);
    reverse(arr+k,arr+size);
}
int main() {
    int arr[] = {1,2,3,4,5,6};
    int n = 6;
    int k = 2;
    // shift(arr,n,k);
    int arr1[] = {1,2,3,4,5,6,7,8};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    // reverseArray(arr1,n1); 
    
    int arr2[] = {1,2,3,4,5,6,7,8};
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    k = n2;
    reverseArray(arr2,n2,k);
    for(int i =0;i < n2;i++) {
        cout<<arr2[i]<<" ";
    }
}