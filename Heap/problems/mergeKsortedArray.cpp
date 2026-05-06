#include <iostream>
using namespace std;
class info{
    public:
    int data;
    int rowIndex;
    int colIndex;
    info(int a,int b,int c) {
        this->data = a;
        this->rowIndex = b;
        this->colIndex = c;
    }
};
class compare{
    public:
    bool operator()(info* a,info* b) {
        return a->data > b->data;
    }
};

void mergeKsortedArray(int arr[][4],int n,int k,vector<int>& ans) {
    priority_queue<info*,vector<info*>,compare> pq;

    for(int row = 0;row < k;row++) {
        int ele = arr[row][0];
        info* temp = new info(ele,row,0);
        pq.push(temp);
    }

    while(!pq.empty()) {
        info* front = pq.top();
        pq.pop();
        int topData = front->data;
        int topRow = front->rowIndex;
        int topCol = front->colIndex;
        ans.push_back(topData);
        if(topCol + 1 < n) {
            info* temp = new info(arr[topRow][topCol+1],topRow,topCol+1);
            pq.push(temp);
        }
    }
}
int main() {
    int arr[3][4] = {
        {1,4,8,11},
        {2,3,6,10},
        {5,7,12,14}
    };
    int k = 3;
    int n = 4;
    vector<int> ans;
    mergeKsortedArray(arr,n,k,ans);
    for(int i = 0;i < ans.size();i++) {
        cout<<ans[i]<<" ";
    }
}