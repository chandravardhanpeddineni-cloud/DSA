#include <iostream>
using namespace std;
//function overloading means multiple functions with same name but different parameters types within the scope
void greet(){
    //no parameters;
    cout<<"function-overloading without parameters"<<endl;
}
void greet(string name){
    cout<<"function-overloading with one parameter and it was name "<<name<<endl;
}
void greet(string name,string surname){
    cout<<"function-overloading with two parameter and it was a name and surname and name "<<name <<", surname "<<surname<<endl;
}
int main(){
    greet();
    greet("chandra");
    greet("Chandra Vardhan","Peddineni");
}