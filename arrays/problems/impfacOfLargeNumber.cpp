#include <iostream>
using namespace std;
//factorial of a large Number
//here we are store the factorial of number in arrs
vector<int> factorial(int n) {
    vector<int> ans;
    ans.push_back(1);
    int carry = 0;
    for(int i = 2; i<= n;i++){
        for(int j = 0;j < ans.size();j++) {
            int x = ans[j] * i + carry;
            ans[j] = x % 10;
            carry = x/10;
        }
        while(carry) {
            ans.push_back(carry % 10);                //if we give largest number then carry 12343 someting like that so we use while to push_back the carry into ans 
            carry /= 10;
        }
        carry = 0;
    }
    reverse(ans.begin(),ans.end());
    return ans;
 }
 int main() {
    int n = 100;
    vector<int> ans = factorial(n);
    for(int i = 0;i < ans.size();i++) {
        cout<<ans[i]<<" ";
    }
 }