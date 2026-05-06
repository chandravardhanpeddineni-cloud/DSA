#include <iostream>
using namespace std;

string removeKdigits(string num,int k) {
    string ans;
    stack<char> st;
    for(auto digit : num) {
        if(k > 0) {
            while(!st.empty() && st.top() > digit) {
                st.pop();
                k--;
                if(k == 0) break;
            }
        }
        st.push(digit);
    }
    if(k > 0) {
        while(!st.empty() && k) {
            st.pop();
            k--;
        }
    }
    while(!st.empty()) {
        ans.push_back(st.top()); st.pop();
    }

    //remove tailing zeros
    while(ans.size() > 0 && ans.back() == '0') {
        ans.pop_back();
    }
    reverse(ans.begin(),ans.end());
    return ans == "" ? "0" : ans;
}

int main() {
    string num = "4436";
    int k = 2;
    string ans = removeKdigits(num,k);
    cout<<"output: "<<ans<<endl;
}