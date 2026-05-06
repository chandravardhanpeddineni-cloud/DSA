#include <iostream>
using namespace std;
int main(){
    int a,b;
    int *x,*y;
    a = 10;
    b = 20;
    x  = &a;
    y = &b;
    cout<<"Sum: "<<*x + *y<<endl;
}