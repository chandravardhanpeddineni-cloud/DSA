#include <iostream>
using namespace std;
void insertionSort(vector<int>& a) {
    int n = a.size();
    for(int i = 1;i <n;i++) {
        int key = a[i];
        int j = i - 1;   //2 3 1 5 4
        while(j >= 0 && a[j] > key) {                         //here we can see how insertion sort work
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
}
int main() {
    vector<int> a{5,4,1,2,1};
    insertionSort(a);
    for(int i = 0;i < a.size();i++) {
        cout<<a[i]<<" ";
    }
}