//operator overloading are two types unary operator overloading and Binary operator overloading
// unary operator overloading done in two ways member function and friend function(pass 1 object)
//binary operator overloading done in two ways member function(pass 1 object) and friend function(pass 2 objects)
//redefining: we can decide the working of operators by ourselves
#include <iostream>
using namespace std;
 //unary operator overloading 
 //append on objects(single objects)
 //+,-(unary oprators)  ++,--(post-increment)  ++,--(pre-increment)
// class A {
//     public:
//     int a;
//     A() {
//         a = 8;
//     }
//     void display(){
//         cout<<a<<endl;
//     }    
//     void operator+() {
//         --a;
//     } //member function
//  };
 class B {
    public:
    int b;
    B() {
        b = 8;
    }
    void display(){
        cout<<b<<endl;
    }   
    friend void operator-(B &obj1);
 };
  void operator-(B &obj1) {
    ++obj1.b;
 }
//  class C {
//     public:
//     int c;
//     public:
//      C() {
//           c = 111;
//      }
//      void display() {
//         cout<<c<<endl;
//      }
//      void operator++() {
//         cout<<"pre-increment was done: "<<endl;
//         ++c;
//      }
//      void operator++(int) {
//         cout<<"post-increment was done: "<<endl;
//         c++;
//      }
//  };
//   class D {
//     public:
//     int d;
//     public:
//      D() {
//           d = 211;
//      }
//      void display() {
//         cout<<d<<endl;
//      }
//     friend void operator++(D &obj3);
//     friend void operator++(D &obj3,int);
//  };
//  void operator++(D &obj3) {
//         cout<<"pre-increment was done: "<<endl;
//         ++obj3.d;
//      }
//     void operator++(D &obj3,int) {
//         cout<<"post-increment was done: "<<endl;
//         obj3.d++;
//      }
 int main() {
   //  A obj;
   //  +obj;
   //  obj.display();
    B obj1;
    -obj1;
    obj1.display();
    // C obj2;
    // cout<<"original data before updation: "<<endl;
    // obj2.display();
    // ++obj2;
    // obj2.display();
    // obj2++;
    // obj2.display(); 
   //  D obj3;
   //  cout<<"original data before updation: "<<endl;
   //  obj3.display();
   //  ++obj3;
   //  obj3.display();
   //  obj3++;
   //  obj3.display();
 }