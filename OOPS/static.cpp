#include <iostream>
using namespace std;

//static data member: That variable is going to share the memory with all of the class instance
//static member function: There is no instance of class being passed into that method
class xyz{
    public:
    static int a,b;

    static void  print() {   //static function it was not related to perticular instance of class it was common to all the instance of class
        cout<<a<<" "<<b<<endl;   //here we can use only static data memebers because 
    }
};
int xyz::a;
int xyz::b;

int main() {
    xyz obj1;

    xyz::a = 1;
    xyz::b = 2;
    xyz::print();
    xyz obj2;

    xyz::a = 10;
    xyz::b = 20;
    xyz::print();

}