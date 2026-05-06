#include <iostream>
using namespace std;
//remove all occurence of substring
string removeOccurences(string s,string part) {


    while(s.find(part) != string::npos) {
        s.erase(s.find(part),part.length());
    }

    return s;
}
string subStr(string result,int m) {
    int n = result.size();
    string ans;
    for(int i = 0;i < m;i++) {
        ans.push_back(result[n - m + i]);
    }
    return ans;
}
string removeOcc(string s,string part) {
    string result;
    int m = part.size();

    for(char c : s) {
        result.push_back(c);
        if(result.size() >= m) {
            string curr = subStr(result,m);
            if(curr == part) {
                for(int i = 0;i < m;i++) {
                    result.pop_back();
                }   
            }
        } 
    }
    return result;
}

string removeAdjDuplicates(string s,string k) {

    while(1) {
    int found = s.find(k);
    if(found == string::npos) break;

    string lp = s.substr(0,found);
    string rp = s.substr(found+k.size(),s.size());

    s = lp + rp;
    }
    return s;
}
int main() {
    // string s = "daabcbaabcbc";
    // string sub = "cba";
    // string ans = removeOccurences(s,sub);
    // cout<<"output: "<<ans<<endl;
    string s1 = "daabcbaabcbc";
    string sub1 = "abc";
    string ans1 = removeAdjDuplicates(s1,sub1);
    cout<<ans1<<endl;
}