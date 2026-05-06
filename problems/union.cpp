//enum is used to more readablity and used to assign the set of constant integers;
#include <iostream>
using namespace std;
union MyUnion {
    int a;
    float b;
    char c;
};
int main(){
    MyUnion u1;
    u1.a = 10;
    cout<<u1.a<<endl;
    u1.b = 20.0;
    cout<<u1.b<<endl;
    u1.c = 'k';
    cout<<u1.c<<endl;

}