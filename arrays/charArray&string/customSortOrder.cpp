#include <iostream>
using namespace std;
 //custom comparetor
 string str;
bool compare(char& char1 ,char& char2) {
    return (str.find(char1 ) < str.find(char2));
 }
string customSortString(string order,string s) {
    str = order;
    sort(s.begin(),s.end(),compare);
    return s;
}
int main() {
    string s = "abcd";
    string order = "cba";
    string ans = customSortString(order,s);
    cout<<"output: "<<ans<<endl;
}