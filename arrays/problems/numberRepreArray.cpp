#include <iostream>
#include <string>
using namespace std;
string numberRepresentedArray(int *a1,int *a2,int n1,int n2) {
    int carry = 0;
    string ans;
    int i = n1 -1;
    int j = n2 -1;
    while(i >= 0 && j >=0) {
        int x = a1[i] + a2[j] + carry;
        int digit = x % 10;
        ans.push_back(digit + '0');
        carry = x/10;
        i--,j--;
    }
    while(i >= 0) {
        int x = a1[i] + 0 + carry;
        int digit = x % 10;
        ans.push_back(digit + '0');
        carry = x/10;
        i--;
    }
    while(j >= 0) {
        int x = a2[i] + 0 + carry;
        int digit = x % 10;
        ans.push_back(digit + '0');
        carry = x/10;
        j--;
    }
    if(carry) {
        ans.push_back(carry + '0');
    }
    while(ans[ans.size() - 1] == '0') {
        ans.pop_back();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
int main() {
    int a1[] = {0,2,3,4};
    int a2[] = {0,2,3,4};
    int n1 = 4;
    int n2 = 4;
    string ans = numberRepresentedArray(a1,a2,n1,n2);
    cout<<ans<<endl;
}