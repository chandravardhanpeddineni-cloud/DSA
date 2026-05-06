#include <iostream>
using namespace std;
class Factorial {
    public:
    int factorial(int n){
        if(n == 0 || n == 1){
            return 1;
        }
        else{
            return n * factorial(n-1);
        }
    }
};
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    Factorial f1;
    int result = f1.factorial(n);
    cout<<"factorial of "<<n<<" is "<<result;
}