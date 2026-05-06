//binaryn operator overloading do with member function(one object is to call the operator function and second obj will be passed as argument) and friend function(both will be passed as argument)
#include <iostream>
using namespace std;
class A {
    public:
    int a;
    public:
    A() {
        a = 8;
    }  
    A(int x){
        a = x;
    }
    A operator+(A obj1) {
        return a + obj1.a;
    }
    void display() {
        cout<<a<<endl;
    }
};
class B {
    public:
    int b;
    B() {
        b = 10;
    }
    B(int x) {
        b = x;
    }
    friend B operator+(B &obj,B &obj1);
    void display() {
        cout<<b<<endl;
    }
};
B operator+(B &obj,B &obj1) {
    return obj.b + obj1.b;
}
int main() {
    // A obj,obj1(10);
    // A obj2;
    // obj2 = obj+obj1; // obj is used to call function operator+(obj1)
    // // obj2.display();
    B obj,obj1(10);
    B obj2;
    obj2 = obj + obj1;
    obj2.display();
}
