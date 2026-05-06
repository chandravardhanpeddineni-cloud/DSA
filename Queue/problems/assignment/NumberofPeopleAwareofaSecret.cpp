#include <iostream>
using namespace std;
class Solution {
public:
    int peopleAwareOfSecret(int n, int delay, int forget) {
        const int M = 1e9 + 7;
        int curr = 0; //active spreader
        int ans = 1; //person who know the secret.
        queue<pair<int,int>> forgetQ,delayQ;  //uss din,kitne logo ko secret pata laga
        forgetQ.push({1,1});     //day1 know only one person after n-forget days he forget the secret
        delayQ.push({1,1});     //day1 know only one person after n-delay days he active spread 

        for(int i = 1;i <= n;i++) {
            //step 1: active spreader and person who knows the secret kam kro
            while(!forgetQ.empty() && forgetQ.front().first + forget <= i) {
                auto front = forgetQ.front();
                forgetQ.pop();
                int no = front.second;
                curr = (curr - no + M) % M;
                ans = (ans - no + M) % M;
            }

            //step 2: make new active spreaders
            while(!delayQ.empty() && delayQ.front().first + delay <= i) {
                auto front = delayQ.front();
                delayQ.pop();
                curr = (curr + front.second) % M;    //active kar diya
            }

            //step 3: spread the screat
            if(curr > 0) {
                ans = (ans + curr) % M;
                forgetQ.push({i,curr});
                delayQ.push({i,curr});
            }
        }
        return ans;
    }
};
int main() {
    Solution s;
    int n = 6; // n days
    int delay = 2;   //after the 2 delay days we are sharing the secret with new person
    int forget = 4;  //after the day 4 he forget the secret he never share the secret(because he forget the secret)
    int ans = s.peopleAwareOfSecret(n,delay,forget);
    cout<<"output: "<<ans<<endl;
}