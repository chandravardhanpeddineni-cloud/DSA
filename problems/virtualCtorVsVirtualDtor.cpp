#include <iostream>
using namespace std;
class Base{
    public:
    //constructor can't declare be virtual,because when constructor of a class is executed there is no virtual table in the memory means no virtual pointer defined yet.So, the constructor should always be non-virtual
    Base() {
        cout<<"Base ctor"<<endl;
    }
    virtual ~Base() {
        cout<<"~Base dtor"<<endl;
    }
};
class Derived:public Base{
    int *a;
    public:
    Derived() {
        a = new int[100];   
        cout<<"Derived ctor"<<endl;
    }
    ~Derived() {
        delete[] a;    //here memory leak if you don't use virtual
        cout<<"~Derived dtor"<<endl;
    }
};
int main() {
    Base *b = new Derived();   
    delete b;
}
