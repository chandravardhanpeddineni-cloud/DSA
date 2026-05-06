#include <iostream>
using namespace std;
void swap(int &n1,int &n2) {
    int temp = n1;
    n1 = n2;
    n2 = temp;
}
void shift(int arr[],int size) {
    int left = 0;
    for(int i = 0;i < size;i++) {
        if(arr[i] < 0) {
            swap(arr[left++],arr[i]);
        }
    }
    for(int i = 0;i < size;i++) {
        cout<<arr[i]<<" ";
    }
}
int main() {
    int arr[] = {1,2,3,-1,-2,5,-6,-7};
    int n = sizeof(arr)/sizeof(arr[0]);
    shift(arr,n);
}