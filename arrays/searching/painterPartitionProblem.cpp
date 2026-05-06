#include <iostream>
using namespace std;
bool isPossibleSolution(int *arr,int n,int K,long long sol) {
    long long timeSum = 0;
    int c = 1;
    for(int i = 0;i < n;i++) {
    if(arr[i] > sol) {
            return false;
        }
    if(timeSum + arr[i] > sol) {
        c++;
        timeSum = arr[i];
        if(c > K) {
            return false;
        }
    }
    else {
        timeSum += arr[i];
    }
    }
    return true;
}
//here similer to book allocation problem they we allocate the pages to student here we allocate board to painters to paint
//here we use long long because 1 <= arr[i] <= 10pow(5) 
long long minTime(int arr[],int n,int K) {
    long long start = 0;
    long long end = 0;
    for(int i = 0;i < n;i++) {
        end += arr[i];
    }
    long long ans = -1;
    while(start <= end) {
        long long mid = start + (end - start)/2;
        cout<<"start: "<<start<<",end: "<<end<<",ans: "<<ans<<endl;
        if(isPossibleSolution(arr,n,K,mid)){
            ans = mid;
            end = mid - 1;
        }
        else {
            start = mid + 1;
        }
    }
    return ans;
}   
int main() {
    int arr[] = {10,20,30,40};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k =2;
    long long ans = minTime(arr,n,k);
    cout<<"ouput: "<<ans<<endl;
}