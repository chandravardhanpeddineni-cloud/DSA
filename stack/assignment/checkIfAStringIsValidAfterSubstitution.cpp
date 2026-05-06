#include <iostream>
using namespace std;
//this algo takes n square time complexity
// bool isValid(string s) {
//     if(s.size() == 0) {
//         return true;
//     }

//     int fnd = s.find("abc");
//     if(fnd != string::npos) {
//         //found
//         string tleft = s.substr(0,fnd);
//         string tright = s.substr(fnd+3,s.size());
//         return isValid(tleft + tright);
//     }
//     return false;
// }


//beats o(n) time complexity 
bool isValid(string s) {
        if(s[0] != 'a') return false;

        stack<char> st;
        for(char ch : s) {
            if(ch == 'a') {
                st.push(ch);
            }
            else if(ch == 'b'){
                if(!st.empty() && st.top() == 'a') {
                    st.push(ch);
                }else{
                    return false;
                }
            }
            else{
                if(!st.empty() && st.top() == 'b') {
                    st.pop();
                    if(!st.empty() && st.top() == 'a') {
                        st.pop();
                    }else{
                        return false;
                    }
                }else{
                    return false;
                }
            }
        }
        return st.empty();
    }
int main() {
    string s = "aabcbcabcababccababcc";
    bool ans = isValid(s);
    if(ans) {
        cout<<"output: true"<<endl;
    }else{
        cout<<"output: false"<<endl;
    }
}