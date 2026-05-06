#include <iostream>
using namespace std;
void heapify(int* arr,int i,int size) {
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int largest = i;
    if(left < size && arr[left] > arr[largest]) {
        largest = left;
    }
    if(right < size && arr[right] > arr[largest]) {
        largest = right;
    }

    if(largest != i) {
        swap(arr[largest],arr[i]);
        heapify(arr,largest,size);
    }
    else{
        return;
    }
}
void heapSort(int *arr,int size) {
    while(size > 1) {
        swap(arr[0],arr[size-1]);size--;
        heapify(arr,0,size);
    }
}
void print(int *arr,int size) {
    int i = 0;
    while(size--) {
        cout<<arr[i]<<" ";i++;
    }
}
int main() {
    int arr[] = {10,6,7,2,9,1,3,19,12,68,97};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i = size/2;i >= 0;i--) {
        heapify(arr,i,size);
    } 
    cout<<"max heap: ";
   print(arr,size);
   heapSort(arr,size);
   cout<<"heap sort: ";
   print(arr,size);
}