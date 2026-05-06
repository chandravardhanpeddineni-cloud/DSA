#include <iostream>
using namespace std;

void firstNegativeInterger(int* arr,int k,int n) {
    deque<int> dq;

    for(int i = 0;i < k;i++) {
        int ele = arr[i];
        if(ele < 0) dq.push_back(i);
    }

    for(int i = k;i < n;i++) {
        //aage badhne se pehle purani window ka answer nikaldo
        if(dq.empty()) {
             cout<<"0"<<" ";
        }
        else {
            cout<<arr[dq.front()]<<" ";
        }

        //removal - jo bhi index out of range hay,usko queue me se remove kardo
        // if(dq.empty()) 
        if(!dq.empty() && i - dq.front() >= k) {
            dq.pop_front();
        }

        //addition 
        if(arr[i] < 0) dq.push_back(i);
    }

    //last window ka answer print kardo
    if(dq.empty()) {
        cout<<"0"<<endl;
    }
    else {
        cout<<arr[dq.front()]<<endl;
    }
}

int main() {
    // int arr[] = {2,-5,4,-1,-2,0,5};
    int arr[] = {2,3,4,-3,-5,1,2};
    int size = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    firstNegativeInterger(arr,k,size);
}
