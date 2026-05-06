#include <iostream>
using namespace std;
bool isPalindrome(string s,int i,int j) {
    while(i < j) {
        if(s[i] != s[j]) {
            return false;
        }   
        i++,j--;
    }
    return true;
}
string longestPalindromic(string s) {
    string ans = "";

    for(int i = 0;i < s.size();i++) {
        for(int j = i;j < s.size();j++) {
            if(isPalindrome(s,i,j)){                                     //timecomplexity:o(n);
                string t = s.substr(i,j - i + 1);
                ans = t.size() > ans.size() ? t : ans;
            }
        }
    }
    return ans;
}
//given a string s return the longest palindromic substring in s
int main() {
    string s = "babad";
    string ans = longestPalindromic(s);
    cout<<"output: "<<ans<<endl;
}