#include <iostream>
using namespace std;
void PairsSum(int arr[],int size) {
    for(int i = 0;i < size;i++) {
        for(int j = 0;j < size;j++) {
            cout<<"("<<arr[i]<<","<<arr[j]<<")"<<" = "<<arr[i]+arr[j]<<"  ";
        }
        cout<<endl;
    }
}
int main() {
    int n;
    cout<<"enter the size of n:";
    cin>>n;
    int arr[n];
    for(int i = 0;i < n;i++) {
        cin>>arr[i];
    }
    PairsSum(arr,n);
}