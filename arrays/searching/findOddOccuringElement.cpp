#include <iostream>
using namespace std;
//there is only one odd occuring element remaining all pairs of same element
//here we are finding odd occuring element 
int oddOccuringElement(int arr[],int n) {
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s)/2;
    while( s <= e) {
        if(s == e) {
            return s;
        }

        if(mid & 1) { //mid & 1 -> true ->odd number
            if(mid-1 >= 0 && arr[mid-1] == arr[mid]) {
                s = mid+1;
            }
            else {
                e = mid - 1;
            }
        }
        else {
            //even number
            if( mid+1 < n &&arr[mid] == arr[mid+1]) {
                s = mid + 2;
            }
            else {
                e = mid;
            }
        }
         mid = s + (e - s)/2;
    }
    return -1;
}
int main() {

    //after the pair of elements the element not equal to pair of elements ex: after 1,1 there is any number except 1
    int arr[] = {1,1,7,7,2,2,4,3,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int oddOccurs = oddOccuringElement(arr,n);
    cout<<"odd occuring element: "<<arr[oddOccurs]<<endl;
}