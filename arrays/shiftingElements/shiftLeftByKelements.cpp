#include <iostream>
using namespace std;
void shift(int arr[],int size,int k) {
    int temp[k];
    for(int i = 0;i < k;i++) {
        temp[i] = arr[i];
    }
    for(int i = 0;i < k;i++) {
        arr[i] = arr[k+i];
    }
    for(int i = 0;i < k;i++) {
        arr[k+i] = temp[i];
    }

    for(int i = 0;i < size;i++) {
        cout<<arr[i]<<" ";
    }
}
int main() {
    int arr[] = {1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    shift(arr,n,k);
}