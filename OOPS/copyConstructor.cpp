#include <iostream>
using namespace std;
class Student{
    private:
    string gf;
    public:
    string name;
    int age;
    int currClasss;
    Student() {
        cout<<"student default constructor"<<endl;
    }
    Student(string name,int age,int currrClassf) {
        cout<<"student parameterized constructor"<<endl;
        this->name = name;
        this->age = age;
        currClasss = currrClassf;
    }
    Student(string name,int age,int currrClassf,string gf) {
            cout<<"student parameterized constructor"<<endl;
            this->name = name;
            this->age = age;
            currClasss = currrClassf;
            this->gf = gf;
    }
    //getter / setter

    string getGfName() {
        return gf;
    }

    void setGfName(string gf) {
        this->gf = gf;
    }

    //if we didn't define copy constructor then compiler add default copy constructor(if you have any doubt comment down the copy constructor code and call copy constructor)
    // Student(const Student &srcObj) {  //here we use copy constructor for deep copy
    //     cout<<"Student copy constructor called"<<endl;
    //     this->name = srcObj.name;
    //     this->age = srcObj.age;
    //     currClasss = srcObj.currClasss;
    // }
    ~Student(){
        cout<<"student dtor called"<<endl;
    }
 };
int main() {
    // Student s1("mahesh",15,10);
    // Student s2 = s1; //here copy constructor call hoga    	(A new object s2 is being created, and it is initialized with the contents of s1) .Default copy constructor → shallow copy
    // s2 = s1;  //costructor call nahi hoga(just simple copy hoga) (here copy assignment call hoga )
    // cout<<s1.name<<endl;
    // cout<<s2.name<<endl;

    Student s2("mahesh",15,10,"chutti");
    cout<<s2.getGfName()<<endl;

    s2.setGfName("indumati");

    cout<<s2.getGfName()<<endl;
}