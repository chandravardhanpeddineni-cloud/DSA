#include <iostream>
using namespace std;
string createUpdateMapping(string s) {
    char mapping[265] = {0};
     char start = 'a';
     string ans;
    for(auto ch : s) { 
           if(mapping[ch] == 0){
                mapping[ch] = start;
                start++;
           }
           ans.push_back(mapping[ch]);
    }
    cout<<ans<<endl;
    return ans;
}
bool isIsomorphic(string s,string t) {

    return createUpdateMapping(s) == createUpdateMapping(t);

}
int main() {
    string s = "paper";
    string t = "title";
    if(isIsomorphic(s,t)) {
        cout<<"output: "<<"true"<<endl;
    }
    else {
        cout<<"output: "<<"false"<<endl;
    }
}