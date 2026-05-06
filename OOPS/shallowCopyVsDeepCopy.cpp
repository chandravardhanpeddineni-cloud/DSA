#include <iostream>
using namespace std;
class abc {
    public:
    int x;
    int *y;

    abc(int _x,int _y) : x(_x),y(new int(_y)) {}

    //default dumb copy constructor: it does Shallow copy

    // abc(const abc&obj) {     //when you play with dynamic then you understand more
    //     x = obj.x;
    //     y = obj.y;
    // }

    //OUR SMART DEEP COPY
    // abc(const abc& obj) {
    //     x = obj.x;
    //     y = new int(*obj.y);
    // }

    void display() {
        printf("x: %d\nPtr y: %p\ncontent of ptr y(*y): %d",x,y,*y);
        cout<<endl;
    }


    ~abc() {
        cout<<"dtor called"<<endl;
        delete y;
    }
};
int main() {
    // abc a(1,2);
    // a.display();
    // abc b = a;  //call hota hai, copy constructor(default)
    // b.display();
    // *b.y = 10;
    // a.display();   //obj a was modifing because two y pointer point to same memory(security problem hota)

    abc *a = new abc(2,3);
    abc b = *a;

    delete a;
    b.display();
}       