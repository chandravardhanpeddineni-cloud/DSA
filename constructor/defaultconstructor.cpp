#include <iostream>
using namespace std;
class Default{
    int length,breadth,height;
    public:
    Default(int a = 10,int b = 20,int c = 30){
        length = a;
        breadth = b;
        height = c;
    }
    void print(){
        cout<<"Height: "<<height<<endl;
        cout<<"Breadth: "<<breadth<<endl;
        cout<<"Length: "<<length<<endl;
    }
};
int main(){
    Default d1; //default constructor
    d1.print();
    Default d2(1,2,3);
    d2.print();
}