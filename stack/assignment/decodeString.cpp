#include <iostream>
using namespace std;

string decodeString(string s) {
    stack<string> st;

    for(char ch : s) {
        if(ch == ']') {
            string stringToRepeat = "";
            while(!st.empty() && !isdigit(st.top()[0])) {
                string top = st.top();
                stringToRepeat += top == "[" ? "" : top;
                st.pop();
            }

            string numericTimes = "";
            while(!st.empty() && isdigit(st.top()[0])) {
                numericTimes += st.top();
                st.pop();
            }
            reverse(numericTimes.begin(),numericTimes.end());
            int n = stoi(numericTimes);

            string currDecode = "";
            while(n--) {
                currDecode += stringToRepeat;
            }
            st.push(currDecode);
        }else{
            string temp(1,ch);
            st.push(temp);
        }
    }

    string ans;
    while(!st.empty()) {
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main() {
    string s("2[a12[bc]]");
    string ans = decodeString(s);
    cout<<"output: "<<ans<<endl;
}