#include <iostream>
using namespace std;

string conversion(string s,int numrows) {
    vector<string> zigzag(numrows);
    int row = 0,i = 0;
    int direction = 1;
    while(true) {
        if(direction) {
            while(row < numrows && i < s.size()) {
                zigzag[row++].push_back(s[i++]);
            }
            row = numrows - 2;
        }
        else {
            while(row >= 0 && i < s.size()){
                zigzag[row--].push_back(s[i++]);
            }
            row = 1;
        }
        if(i >= s.size()) break;
        direction = !direction;
    }

    string ans = "";
    for(int i = 0;i < zigzag.size();i++) {
        ans += zigzag[i];
    }

    return ans;
}
int main() {
    string s = "ABCDEFGHI";
    int numrows = 3;
    string ans = conversion(s,numrows);
    cout<<"output: "<<ans<<endl;
}