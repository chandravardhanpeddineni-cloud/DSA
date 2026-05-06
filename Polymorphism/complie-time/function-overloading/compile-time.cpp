#include <iostream>
using namespace std;
void area(int x,int y) {
    cout<<x*y<<endl;
}
void area(int x) {
    cout<<x*x<<endl;
}
void area(double x) {
    cout<<3.14 * x<<endl;
}
//here we can doing function overloading like with same name with different parameter or different datatype
int main() {
    area(2,3);
    area(3);
    area(2.3);
}