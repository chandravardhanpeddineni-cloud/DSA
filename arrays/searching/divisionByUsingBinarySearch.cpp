#include <iostream>
#include <iomanip>
using namespace std;
int getQuotient(int divisor,int dividend) {
    int s = 0;
    int e = dividend;
    int ans = -1;
    int mid = s + (e - s)/2;
    while(s <= e) {
        if(mid * divisor == dividend) {
            return mid;
        }
        else if(mid * divisor < dividend) {
            ans = mid;
            s = mid+1;
        }
        else {
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return ans;
}
double getDecimal(int dividend,int divisor) {
    double ans = getQuotient(abs(divisor),abs(dividend));
    if((dividend > 0 && divisor < 0) || (dividend < 0 && divisor > 0)) {
        ans = 0 - ans;
    }
    double step = 0.1;
    int precision = 3;
    for(int i = 0;i < precision;i++) {
    while ((ans + step) * divisor <= dividend)
    {   
        ans += step;
    }
    step = step / 10;
}
    
    return ans;
}
int main() {
    int dividend = 36;
    int divisor = 7;
    int ans = getQuotient(abs(divisor),abs(dividend));
    if((dividend > 0 && divisor < 0) || (dividend < 0 && divisor > 0)) {
        ans = 0 - ans;
    }
    cout<<"final ans: "<<getDecimal(dividend,divisor)<<endl;
 }