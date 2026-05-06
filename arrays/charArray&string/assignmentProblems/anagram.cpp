#include <iostream>
using namespace std;
//give two inputs one is original one and another one is a word of rearraging of original or not if it is yes then it is anagram
bool anagram(string s,string t) {
    int freq[256] = {0};
    for(auto ch : s) {
        freq[ch]++;
    }

    for(auto ch : t) {
        freq[ch]--;
    }

    for(int i = 0;i < 256;i++) {
        if(freq[i] != 0) {
            return false;
        }
    }
    return true;
}
int main() {
    string s = "anagram";
    string t = "nagaram";
    if(anagram(s,t)) {
        cout<<"output: True"<<endl;
    }
    else {
        cout<<"output: False"<<endl;
    }
}