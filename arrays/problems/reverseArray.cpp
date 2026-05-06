#include <iostream>
using namespace std;
void swap(int &left,int &right) {
    int temp = left;
    left = right;
    right = temp;
}
void reverseArray(int arr[],int size) {
    int left = 0;
    int right = size - 1;
    while(left < right) {
        swap(arr[left++],arr[right--]);
    }
    cout<<endl<<"reversedArray: "<<endl;
    for(int i = 0;i < size;i++) {
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"enter the size of n: ";
    cin>>n;
    int arr[n];
    for(int i = 0;i < n;i++) {
        cin>>arr[i];
    }
    cout<<"Original Array: "<<endl;
    for(int i = 0;i < n;i++) {
        cout<<arr[i]<<" ";
    }
    reverseArray(arr,n);
}