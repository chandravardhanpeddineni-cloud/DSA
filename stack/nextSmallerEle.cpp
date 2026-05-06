#include <iostream>
using namespace std;

void nextSmallerEle(int *arr,int size,vector<int>& ans) {
    stack<int> st;
    st.push(-1);
    for(int i = size-1;i >= 0;i--) {
        int curr = arr[i];

        while(st.top() >= curr) {
            st.pop();
        }

        ans[i] = st.top();

        st.push(curr);
    }
    
}
int main() {
    // int arr[] = {8,4,6,2,3};
    int arr[] = {4,1,6,3};
    int size = sizeof(arr)/sizeof(arr[0]);
    vector<int> ans(size);
    nextSmallerEle(arr,size,ans);
    for(int i = 0;i < size;i++) {
        cout<<ans[i]<<" ";
    }
}