//constructor is called when the object is created
#include <iostream>
using namespace std;
//ex1
class Phone{
    public:
    Phone(){
        cout<<"ex1"<<endl;
        cout<<"Phon is ini with default settings"<<endl;
    }
};
//ex2
class Tea{
    public:
    Tea(){
        cout<<"ex2"<<endl;
        cout<<"Boiling water"<<endl;
        cout<<"Adding leaf and suder"<<endl;
        cout<<"Tea is ready..."<<endl;
    }
};
int main(){
    Phone p1;
    Tea t1;
}