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

vector<int> smallestRangeInklists(vector<vector<int>>& nums) {
    priority_queue<info*,vector<info*>,compare> pq;
    vector<int> range;
    int maxEle = INT_MIN;
    int minEle = INT_MAX;
    int difference = INT_MAX;
    for(int i = 0;i < nums.size();i++) {
        int frontData = nums[i][0];
        info* temp = new info(frontData,i,0);
        pq.push(temp);
        maxEle = max(maxEle,frontData);
        minEle = min(minEle,frontData);
    }
    int startRange = minEle;
    int endRange = maxEle;
    while(!pq.empty()) {
        info* topNode = pq.top();pq.pop();
        int row = topNode->rowIndex;
        int col = topNode->colIndex;
          minEle = topNode->data;
            int prevRange = endRange - startRange;
            int currRange = maxEle - minEle;
            if(currRange < prevRange) {
                startRange = minEle;
                endRange = maxEle;
            }
            if(col + 1 < nums[row].size()) {
                int currData = nums[row][col+1];
                info* temp = new info(currData,row,col+1);
                pq.push(temp);
                maxEle = max(maxEle,currData);
            }else break;
    }
    range.push_back(startRange);
    range.push_back(endRange);
    return range;
}
int main() {
    vector<vector<int>> nums{{4,10,15,24,26},{0,9,12,20},{2,18,22,30}};
    // vector<vector<int>> nums{{1,2,3},{1,2,3},{1,2,3}};
    vector<int> smallestRange = smallestRangeInklists(nums);
    for(int i : smallestRange){
        cout<<i<<" ";
    }
}   