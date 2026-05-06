#include <iostream>
using namespace std;

string decodeMessage(string key,string message) {
    //create mapping
    
    char mapping[280] = {0};
    char start = 'a';
    for(auto ch : key) {
        if(ch != ' ' && mapping[ch] == 0) {
            mapping[ch] = start;
            start++;
        }
    }
    string ans;
    for(auto ch : message) {
        if(ch == ' ') {
            ans.push_back(' ');
        }
        char decode = mapping[ch];
        ans.push_back(decode ? decode : ch);
    }

    return ans;
}
int main() {
    string key = "the quick brown fox jumps over dog";
    string message = "vkbs bs t suepuv";
    string decode = decodeMessage(key,message);
    cout<<"decoded message: "<<decode<<endl;
}