#include <iostream>
using namespace std;
class Solution {
public:
    int findTheWinner(int n, int k) {
        queue<int> q;
        for(int i = 1;i <= n;i++) 
            q.push(i);

        while(q.size() > 1) {
            for(int i = 1;i < k;i++) {
                int front = q.front(); q.pop();
                q.push(front);
            }
            //k th element remove karo
            q.pop();
        }
        return q.front();
    }
};
int main() {
    Solution s;
    int n = 5;
    int k = 2;
    int ans = s.findTheWinner(n,k);
    cout<<"output: "<<ans<<endl;
}