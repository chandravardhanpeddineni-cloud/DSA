#include <iostream>
using namespace std;
//destructor is also automatically called when an obj is goes out of the scope
//syntex ~classname()
//parameters -> no parameters are allowed
//return type -> no return type
//access->public
//overloading -> is not allowed
class Myclass{
    public:
    Myclass(){ // once your constructor is called it automatically goes to out of the scope and destructor called and also deallocte the memory
        cout<<"Class is Started..."<<endl;
    }
    //destructor
    ~Myclass(){
        cout<<"Class is Ended.."<<endl;
    }
};
int main(){
    Myclass m1;
    Myclass m2;
}