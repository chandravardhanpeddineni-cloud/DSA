#include <iostream>
#include <vector>
using namespace std;
int main() {
    int max1 = INT_MIN;
    int max2 = INT_MIN;
    vector<int> ans{3,1,9,4,6,8};
    for(int i = 0;i < ans.size();i++) {
        if(ans[i] > max1) {
            max2 = max1;
            max1 = ans[i];
        }
        else if(ans[i] > max2 && ans[i] < max1) {
            max2 = ans[i];
        }
    }
    cout<<"max2: "<<max2<<endl;
}