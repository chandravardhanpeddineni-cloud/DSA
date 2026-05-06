#include <iostream>
using namespace std;

bool isValid(string s) {
    int top = -1;
    
    for(char c : s) {
        if(c == '(' || c == '{' || c == '[') {
            s[++top] = c;
        }else{
            if(top == -1) return false;

            char last = s[top];

            if(c == ')' && last != '(' || c == ']' && last != '[' && c == '}' && last != '{') return false;

            top--;
        }
    }
    return top == -1;
}
int main() {
    string s = "({[]})))";
    if(isValid(s)) {
        cout<<"output: true"<<endl;
    }else{
        cout<<"output: false"<<endl;
    }
}