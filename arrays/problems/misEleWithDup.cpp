#include <iostream>
using namespace std;
//missing elements from an array with duplicates
void findMissing(int *a,int n) {
    //visited method
    // for(int i = 0;i < n;i++) {
    //     int index = abs(a[i]);
    //     if(a[index - 1] > 0) {
    //         a[index - 1] *= -1;
    //     }
    // }

    // for(int i = 0;i < n;i++) {
    //     cout<<a[i]<<" ";
    // }
    // cout<<endl;

    // for(int i = 0;i < n;i++) {
    //     if(a[i] > 0) {
    //         cout<<"missing number: "<<i+1<<" "<<endl;
    //     }
    // }

    //method 2 (sorting + swapping)
    int i = 0;
    while(i < n) {
        int index = a[i] - 1;
        if(a[i] != a[index]){
            swap(a[i],a[index]);
        }
        else{
            i++;
        }
    }
    for(int i = 0;i < n;i++) {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i = 0;i < n;i++) {
        if(a[i] != i+1){
            cout<<i+1<<" ";
        }
    }
}
int main() {
    int arr[] = {1,3,4,3,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    findMissing(arr,n);
}