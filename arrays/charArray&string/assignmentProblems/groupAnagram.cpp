#include <iostream>
#include <map>
using namespace std;

    std::array<int,256> gethash(string s) {
        std::array<int,256> hashMap = {0};

        for(int i = 0;i < s.size();i++) {
            hashMap[s[i]]++;
        }
        return hashMap;
    }
 vector<vector<string>> groupAragram(vector<string>& strs) {
    // map<string,vector<string>> mp;


    // for(auto str: strs) {
    //     string s = str;
    //     sort(s.begin(),s.end());
    //     mp[s].push_back(str);
    // }

    // vector<vector<string>> ans;
    // for(auto it = mp.begin(); it != mp.end();it++) {
    //     ans.push_back(it->second);
    // }

    // return ans;


    //method 2
    map<std::array<int,256>,vector<string>> mp;


    for(auto str : strs) {
        
        mp[gethash(str)].push_back(str);
    }

     vector<vector<string>> ans;
    for(auto it = mp.begin(); it != mp.end();it++) {
        ans.push_back(it->second);
    }

    return ans;
 }


int main() {
    vector<string> str = {"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>> ans = groupAragram(str);
    int row = ans.size();
    cout<<"output: ";
    cout<<"[";
    for(int i = 0;i < row;i++) {
        cout<<"[";
        int col = ans[i].size();
        for(int j = 0;j < col;j++) {
            cout<<"\""<<ans[i][j]<<"\"";
            if(j + 1 != col) cout<<",";
        }
        cout<<"]";
        auto next = i;
        ++next;
        if (next != row) cout << ",";
    }
    cout<<"]";
}