#include <iostream>
using namespace std;
int setKthbit(int n,int k) {
    int val = (1 << k);
    int ans = n | val;
    return ans;
}

int main() {
    int a = 10;
    int k = 2;
    cout<<"output: "<<setKthbit(a,k)<<endl;

    int n = 10;

    int& n1 = n;
    cout<<(n1 = n1 + 1)<<endl;
    cout<<n<<endl;
}