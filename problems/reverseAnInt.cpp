#include <iostream>
using namespace std;
int reverseInteger(int a) {
    int ans = 0;
    while(a > 0) {
        int digit = a % 10;
        ans = ans * 10 + digit;
        a /= 10;
    }
    return ans;
}

int main() {
    int a = 123;
    cout<<"original int: "<<a<<endl;
    int reverseInt = reverseInteger(a);
    cout<<"output: "<<reverseInt<<endl;
}