#include <iostream>
using namespace std;
void solveForMedian(double& median,priority_queue<int>& maxi,priority_queue<int,vector<int>,greater<int>>& mini,int ele) {


    if(maxi.size() == mini.size()) {
        if(ele > median) {
            mini.push(ele);
            median = mini.top();
        }else{
            maxi.push(ele);
            median = maxi.top();
        }
    }
    else if(maxi.size() == mini.size() + 1) {
        if(ele > median) {
            mini.push(ele);
            
        }else{
            int maxTop = maxi.top();maxi.pop();
            mini.push(maxTop);
            maxi.push(ele);
        }
        median = (mini.top() + maxi.top())/2.0;
    }
    else if(mini.size() == maxi.size() + 1) {
        if(ele > median) {
            int minTop = mini.top();mini.pop();
            maxi.push(minTop);
            mini.push(ele);
        }else{
            maxi.push(ele);
        }
        median = (mini.top() + maxi.top())/2.0;
    }
}
int main() {
    int arr[] = {12,10,8,4,2,3,15};
    int n = 7;
    double median = 0;
    priority_queue<int> maxi;
    priority_queue<int,vector<int>,greater<int>> mini;
    for(int i = 0;i < n;i++) {
        int ele = arr[i];
        solveForMedian(median,maxi,mini,ele);
        cout<<"Median found: "<<median<<endl;
    }
}