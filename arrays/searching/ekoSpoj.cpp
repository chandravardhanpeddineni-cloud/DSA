#include <iostream>
using namespace std;
long long int isPossibleSolution(vector<long long int>& trees,long long int m,long long int mid) {
    long long int cal = 0;
    for(int i = 0;i < trees.size();i++) {
        if(trees[i] > mid) {
            cal += trees[i] - mid;
        }
    }
    return cal >= m;
}
long long int maxSawBladeHeight(vector<long long int>& trees,int m) {
    long long int n = trees.size();
    long long int start = 0;
    long long int end = *max_element(trees.begin(),trees.end());
    long long int ans = -1;
    while(start <= end) {
        long long int mid = start + (end - start)/2;
        if(isPossibleSolution(trees,m,mid)){
            ans = mid;
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    return ans;
}   
int main() {
    long long int m;
    m = 10;
    vector<long long int> trees = {20,10,17,15};
    cout<<maxSawBladeHeight(trees,m)<<endl;
}