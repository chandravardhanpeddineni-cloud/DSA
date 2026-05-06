//static data member must be initialized outside the class
//static data member is share the memory among all the objects
#include <iostream>
using namespace std;
class Student{
    static int section; //It keeps a single copy at the class level.
    int reg;
    float cgpa;
    public:
    void setValue(){
        // section = 12;
        reg = 12305894;
        cgpa = 6.24;
    }
    
    static void showcase(){ // it accept only static data member
        // section = 23;
    }
    void getValue(){
        cout<<"Section: "<<section<<endl; // here we can see that default value is 0
        cout<<"Cgpa: "<<cgpa<<endl;
        cout<<"reg: "<<reg<<endl;
    }
};
int Student::section; // Initialization default value is 0;
//int Student::section = 0; outside class
//Allocates memory and (optionally) gives initial value.

int main(){
    Student s1;
    s1.setValue();
    Student::showcase(); // calling static function this is the syntex by using class name and function name
    s1.getValue();
}
