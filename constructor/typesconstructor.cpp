#include <iostream>
using namespace std;
//types of constructor
//parameterized constructor
class Tea {
    int a;
    int b;
    public:
    Tea(int a,int b){
        cout<< a + b<<endl;;
    }
};
//ex2
class IdCard{
    public:
    IdCard(){ //default constructor when you create a obj of class it's automatically called(dont give parentheses while calling default constructor)
        cout<<"IdCard is Created"<<endl;
        cout<<"Name: Not provided"<<endl;
        cout<<"roll no"<<endl;
        cout<<"deptt not provided"<<endl;
    }
    IdCard(string name,int roll,string deptt){ //parameterized constructor
        cout<<"IdCard is Created"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Roll No: "<<roll<<endl;
        cout<<"Department: "<<deptt<<endl;
    }
};
int main(){
    int a = 10;
    int b = 29;
    Tea t1(a,b);
    IdCard id1;
    IdCard id2("chandra vardhan",56,"cse");
    IdCard id3("vardhan",34,"cse");
}
