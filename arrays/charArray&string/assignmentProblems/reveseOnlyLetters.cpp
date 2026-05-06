#include <iostream>
using namespace std;
bool isChar(char c) {
    if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        return true;
    }
    return false;
}
string reveseOnlyLetters(string& s) {
    int i = 0;
    int j = s.length() - 1;
    while(i < j) {
        if(isChar(s[i]) && isChar(s[j])) {
            swap(s[i],s[j]);
            i++,j--;
        }
        else if(!isChar(s[i])) {
            i++;
        }
        else {
            j--;
        }
    }
    return s;
}
int main() {
    string s = "ab-cd-ef";
    string ans = reveseOnlyLetters(s);
    cout<<"output: "<<ans<<endl;
}