#include <iostream>
using namespace std;
class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> st;
        st.push(-1);
        int maxLen = 0;
        for(int i = 0;i < s.size();i++) {
            char ch = s[i];

            if(ch == '(') {
                st.push(i);
            }else{
                // ) bracket
                st.pop();
                if(st.empty()) {
                    st.push(i);
                }else{
                    int len = i - st.top();
                    maxLen = max(len,maxLen);
                }
            }
        }
        return maxLen;
    }
};
int main() {
    string str{"(())"};
    Solution s;
    int ans = s.longestValidParentheses(str);
    cout<<"output: "<<ans<<endl;
}