#include <iostream>
using namespace std;
class Solution {
public:
    string removeDuplicates(string s) {
        string ans;
        stack<char> st;
        for(char ch : s) {
            if(st.empty()) {
                st.push(ch);
            }else{
                if(st.top() != ch) st.push(ch);
                else st.pop();
            }
        }
        while(!st.empty()) {
            char c = st.top(); st.pop();
            ans.push_back(c);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
int main() {
    Solution s;
    string str = "abbaca";
    string ans = s.removeDuplicates(str);
    cout<<"output: "<<ans<<endl;
}