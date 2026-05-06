#include <iostream>
using namespace std;
int mySqrt(int x) {
    int s = 0;
    int e = x;
    long long int mid = s + (e-s)/2;
    int ans = -1;
    while(s <= e) {
        if(mid * mid == x) {
            return mid;
        }
        else if(mid * mid < x) {
            ans = mid;                                  
            s = mid+1;
        }
        else {
            e = mid - 1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}
double getDecimal(int x) {
    double sqrt = mySqrt(x);
    double step = 0.1;
    int precision = 5;
    for(int i = 0;i < precision;i++) {
    double j = sqrt;
    while (j * j <= x)
    {   
        sqrt = j; 
        j += step;
    }
    step = step / 10;
}
    
    return sqrt;
}
int main() {
    int x = 51;
    int ans = mySqrt(x);
    // double rounded = ((int) (ans* 1000 + 0.5) )/ 1000.0;  //to get decimal value
    cout<<"Sqrt(x): "<<ans<<endl;
    double dec = getDecimal(x);
    cout<<"Sqrt(x): "<<dec<<endl;
    
}