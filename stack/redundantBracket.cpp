#include <iostream>
using namespace std;

bool checkRedundant(string& s) {
    stack<char> st;

    for(int i = 0;i < s.length();i++) {
        char ch = s[i];

        if(ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            st.push(ch);
        }
        else if(ch == ')') {
            int countOperator = 0;
            while(!st.empty() && st.top() != '(') {
                char temp = st.top();
                if(temp == '+' || temp == '-' || temp == '*' || temp == '/') {
                    countOperator++;
                }
                st.pop();
            }
            st.pop();

            if(countOperator == 0) return true;
        }
    }
    return false;
}
int main() {
    string s = "((a) * b)";

    if(checkRedundant(s)) {
        cout<<"redundant Brackets are present"<<endl;
    }else{
        cout<<"redundant Brackets are not present"<<endl;
    }
}