#include <iostream>
using namespace std;
// eculid's algorthim to find GCD
int gcb(int A,int B) {
    if(A == 0) return B;
    if(B == 0) return A;

    while( A > 0 && B > 0) {
        if(A > B) {
            A = A-B;
        }
        else {
            B = B - A;
        }
    }
    return A == 0 ? B : A;
}

int main() {
    int A = 3;
    int B = 8;
    int ans = gcb(A,B);
    cout<<"output: "<<ans<<endl;
}