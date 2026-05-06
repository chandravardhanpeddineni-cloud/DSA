#include <iostream>
#include <vector>
using namespace std;
//peak index in mountain array
int peakIndexInMountainArray(vector<int>& arr) {
    int n = arr.size();
    int s = 0;
    int e = n - 1;

    while(s < e) {
        //mid
        int mid = s + (e - s) / 2;
        if(arr[mid] < arr[mid+1]) {
            //peak is in right exist
            s = mid + 1;
        }
        else {
            //in was in b line or in peak
            e = mid;
        }
    }
    return s;
}
int main() {
    vector<int> v{0,2,1,0};
    int peak = peakIndexInMountainArray(v);
    cout<<"peak at index "<<peak<<endl;
}