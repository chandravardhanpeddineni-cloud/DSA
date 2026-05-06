#include <iostream>
using namespace std;
//palindrome(read l->r or l->r) if you get the same name then it is palindrone ex: noon or babbab
int findLength(char ch[]) {
    int index = 0;
    while(ch[index] != '\0') {
        index++;
    }
    return index;
}
bool checkPalindrome(char ch[]) {
    int index = 0;
    int l = 0;
    int r = findLength(ch) - 1;
    while(l <= r) {
        if(ch[l] != ch[r]) {
            return false;
        }
        else {
            l++,r--;
        }
    }
     return true;
}
int main() {
    char ch[100];
    cin.getline(ch,100);
    if(checkPalindrome(ch)) {
        cout<<ch<<" is a Palindrome "<<endl;
    }
    else{
        cout<<ch<<" is Not palindrome"<<endl;
    }
}