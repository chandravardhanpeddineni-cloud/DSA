#include <iostream>
using namespace std;
int kthSmallestElement(int* arr,int size,int k) {
    //push k elements in max heap
    priority_queue<int> pq;
    for(int i = 0;i < k;i++) {
        pq.push(arr[i]);
    }
    //check if k -> n elements has smaller 
    for(int i = k;i < size;i++) {
        if(pq.top() > arr[i]) {
            pq.pop();
            pq.push(arr[i]);
        }
    }
    return pq.top();
}
int main() {
    int arr[] = {3,4,5,6,7,8,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    int k = 2;
    int ans = kthSmallestElement(arr,size,k);
    cout<<"output: "<<ans<<endl;
}