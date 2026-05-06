#include <iostream>
using namespace std;
class Solution {
  public:
  void heapify(vector<int>& c,int i,int n) {
      int largest = i;
      int left = 2 * i + 1;
      int right = 2 * i + 2;
      if(left < n && c[left] > c[largest]) {
          largest = left;
      }
      if(right < n && c[right] > c[largest]) {
          largest = right;
      }
      if(largest != i) {
          swap(c[largest],c[i]);
          heapify(c,largest,n);
      }
  }
    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        // your code here
        vector<int> c(a.begin(),a.end());
        c.insert(c.end(),b.begin(),b.end());
        int size = c.size();
        for(int i = size/2;i >= 0;i--) {
            heapify(c,i,size);   
        }
        return c;
    }
};
int main() {
    Solution s;
    vector<int> a{4,3,2,1};
    vector<int> b{8,7,6,5};
    vector<int> ans = s.mergeHeaps(a,b,a.size(),b.size());
    for(int i : ans) {
        cout<<i<<" ";
    }
}