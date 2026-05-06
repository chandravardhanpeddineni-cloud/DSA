#include <iostream>
using namespace std;
int main() {
    int arr[] = {7,6,1,2,3,4};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<"size: "<<size<<endl;
    vector<int> prefix(size,-1),suffix(size,-1);
    int n = size/3;
    cout<<"n: "<<n<<endl;
    priority_queue<int> pq;
    int sum = 0;
    for(int i = 0;i < size;i++) {
        sum += arr[i];
        pq.push(arr[i]);
        if(pq.size() > n) {
            int top = pq.top();pq.pop();
            sum -= top;
        }
        if(pq.size() == n) {
            prefix[i] = sum;
        }
    }
    cout<<"prefix: ";
    for(int i : prefix) {
        cout<<i<<" ";
    }
    cout<<endl;
    priority_queue<int,vector<int>,greater<int>> pqMin;
    sum = 0;
     for(int i = size-1;i >= 0;i--) {
        sum += arr[i];
        pqMin.push(arr[i]);
        if(pqMin.size() > n) {
            int top = pqMin.top();pqMin.pop();
            sum -= top;
        }
        if(pqMin.size() == n) {
            suffix[i] = sum;
        }
    }
    cout<<"suffix: ";
    for(int i : suffix) {
        cout<<i<<" ";
    }
    int ans = INT_MAX;
    for(int i = n-1;i < 2 * n;i++) {
        ans = min(ans,prefix[i] - suffix[i+1]);
    }
    cout<<"\noutput: "<<ans<<endl;
}