#include <iostream>
using namespace std;
int Min(int m1,int m2) {
    if(m1 > m2) {
        return m2;
    }
    return m1;
}
int toMin(string s){
    int hour = stoi(s.substr(0,2));
    int min = stoi(s.substr(3,2));
    return hour * 60 + min;
}
int findMinDifference(string *arr,int n){
    int min[n];
    for(int i = 0;i < n;i++) {
        min[i] = (toMin(arr[i]));
    }
    sort(min,min+n);
    int minDiff = 24*60;
    for(int i = 1;i < n;i++) {
        minDiff = Min(minDiff,min[i] - min[i - 1]);
    }

    minDiff = Min(minDiff,24*60 - min[n-1] + min[0]);

    return minDiff;
}
int main() {
    string arr[] = {"23:59","20:00","12:00"};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<findMinDifference(arr,n)<<" minute";
    
}