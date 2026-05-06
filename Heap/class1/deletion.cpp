#include <iostream>
using namespace std;
class Heap{
    public:
    int *arr;
    int capacity;
    int size;
    Heap(int capacity) {
        arr = new int[capacity];
        this->capacity = capacity;
        this->size = 0;
    }

    void insertion(int val) {
        if(size == capacity) {
            cout<<"Heap overflow"<<endl;
            return;
        }
        size++;
        int index = size;
        arr[index] = val;
        while(index > 1) {
            int parentIndex = floor(index/2);
            if(arr[index] > arr[parentIndex]) {
                swap(arr[index],arr[parentIndex]);
                index = parentIndex;
            }else{
                break;
            }
        }
    }
    void deletion() {
        if(size == 1) {
            size--;
            return;
        }

        arr[1] = arr[size];
        size--;
        int i = 1;
        while(i <= size) {
            int left = 2 * i;
            int right = 2 * i + 1;
            int largest = i;
            if(left <= size && arr[left] > arr[largest]) {
                largest = left;
            }
            if(right <= size && arr[right] > arr[largest]) {
                largest = right;
            }

            if(largest != i) {
                swap(arr[i],arr[largest]);
                i = largest;
            }else{
                break;
            }
        }
    }
    void print() {
        for(int i = 1;i <= size;i++) {
            cout<<arr[i]<<" ";
        }
    }
};
int main() {
    Heap h(5);
    h.insertion(5);
    h.insertion(4);
    h.insertion(2);
    h.insertion(3);
    h.insertion(1);
    h.deletion();

    h.print();
}