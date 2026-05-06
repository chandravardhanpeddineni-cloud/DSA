#include <iostream>
using namespace std;
bool isVowel(char c) {
    string s = "aeiouAEIOU";
    if(s.find(c) != string::npos) {
        return true;
    }
    return false;
}
string reverseVowels(string s) {
    int i = 0;
    int j = s.length() - 1;
    while(i < j) {
        if(isVowel(s[i]) && isVowel(s[j])) {
            swap(s[i],s[j]);
            i++,j--;
        }
        else if(!isVowel(s[i])) {
            i++;
        }
        else {
            j--;
        }
    }
    return s;
}
int main() {
    string s = "leetcode";
    string ans = reverseVowels(s);
    cout<<"output: "<<ans<<endl;
}