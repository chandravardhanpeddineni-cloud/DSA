#include <iostream>
using namespace std;

bool mycomp(string a,string b) {
    string t1  = a+b;
    string t2 = b+a;
    cout<<t1<<" "<<t2<<endl;
    return t1 > t2;;
}
string largestNumber(vector<int>& nums) {

    vector<string> snums;

    for(auto n:nums) {
        snums.push_back(to_string(n));
    }

    sort(snums.begin(),snums.end(),mycomp);

    string ans = "";

    for(auto n : snums) {
        ans += n;
        cout<<ans<<" ";
    }
    return ans;
}
int main() {
    vector<int> nums {9,7,5,34,30,3};
    string ans = largestNumber(nums);
    cout<<endl;
    cout<<"output: "<<ans<<endl;
}