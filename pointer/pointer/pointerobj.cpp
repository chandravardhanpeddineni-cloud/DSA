#include <iostream>
using namespace std;
class sum {
    int a,b,c;
    public:
    void input(){
        this->a = 10; 
        // this.b = 20; //we need to search for getting error 
        c = 30;
    }
    void display(){
        cout<<"a: "<<a<<endl;
        cout<<"b: "<<b<<endl;
        cout<<"c: "<<c<<endl;
        cout<<"Sum: "<<a+b+c<<endl;
    }
};
int main(){
    sum obj;
    obj.input();
    obj.display();
    sum *p;
    p->input();
    p->display();
}