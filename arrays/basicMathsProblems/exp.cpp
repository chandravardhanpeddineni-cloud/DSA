#include <iostream>
using namespace std;

int slowExponentiation(int a,int b) {
    int ans = 1;
 
    for(int i = 0;i < b;i++) {
        ans *= a;
    }                                                              //tc:o(n)

    return ans;
}
int fastExponentiation(int a,int b) {
    int ans = 1;

    // for(int i = 0;i < b/2;i++) {
    //     ans *= a;
    // }                                                             //tc: o(logb)
    // return b % 2 == 0 ? ans *ans : ans * ans * a;

    while(b > 0) {
        if(b & 1) {
            //odd
            ans = ans * a;
        }

        a *= a;
        b>>=1;
    }
    return ans;
}
int main() {
    int a = 5;
    int b = 4;
    int ans = fastExponentiation(a,b);
    cout<<"output: "<<ans<<endl;
}