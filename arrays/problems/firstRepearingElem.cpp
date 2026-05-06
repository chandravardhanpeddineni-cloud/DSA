#include <iostream>
#include <map>
using namespace std;
int firstRepeated(int a[],int n) {
    // unordered_map<int,int> hash;
    // for(int i = 0;i < n;i++) {
    //     hash[a[i]]++;
    // }

    // for(int i = 0;i < n;i++) {
    //     if(hash[a[i]] > 1) {
    //         return i+1;
    //     } 
    // }
    // return -1;

    int hash[n];
    for(int i = 0;i < n;i++) {
        hash[i] = 0;
    }
    for(int i = 0;i < n;i++) {
        hash[a[i]]++;
    
    for(int i = 0;i < n;i++) {
        if(hash[a[i]] > 1) {
            return i+1;
        } 
    }
    return -1;
}
}
int main() {
    int arr[] = {1,4,3,2,3,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int first = firstRepeated(arr,n);
    if(first != -1) {
        cout<<"output: "<<first<<endl;
    }
    else {
        cout<<"output: "<<first<<endl;
    }
}