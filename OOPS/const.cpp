#include <iostream>
using namespace std; 


class abc {
    // mutable int x;   
    int x; 
    int y;
    const int z;
    public:
    // abc() {
    //     x = 0;
    //     y =0;
    // }

    //ctor: old style
    // abc(int _x,int _y,int _z = 10) {
    //     x = _x;
    //     y = _y;
    //     z = _z;
    // }

    //intialization list
    abc(int _x,int _y,int _z = 10 ) : x(_x),y(_y),z(_z){}
    int get_x() const
    {
        // x = 10;    //here we can,t becasue const function modify (we can override by using mutable when we declear a varible)
        return x;
    }

    int get_y() const
    //if dont want to change the member function in this function use const to avoid the modification for member varibles
    {   //this const method can't even change any of the member varibles
        return (y); 
    }

    int get_z() const {
        return z;
    }
};

void printabc(const abc &a) {
    cout<<a.get_x()<<" "<<a.get_y()<<" "<<a.get_z()<<endl;
}
int main() {
    abc a(1,2);
    printabc(a);
}

int main2() {


    // const int a = 10;  //here a is constant
    //initialization can be done.
    //but we cant re-assign a value
    // a = 10;
    // cout<<a<<endl;


    //2.const with pointers
    // const int* a = new int(2);  //const data, non-const pointer.  if we write const keyword before '*' ,then content will be const.
    // cout<<*a<<endl;
    // *a = 20; //here we are trying to re-assign a value it can't be done(we can't change the content of pointer)
    // int b = 20;
    // a = &b;
    // cout<<*a<<endl;  //it can be done non-const pointer(pointer itself re-assign)


    //CONST pointer,non-const data
    // int *const a = new int(10);
    // *a = 20; //chal jayega
    // cout<<*a<<endl;

    // int b = 18;
    // a = &b;  //here const pointer we can modify

    //const pointer, const data

    // const int *const a = new int(200);
    // *a = 12;  const we can't reassign
    // int b = 190;
    // a = &b; const we can't reassign
    return 0;
}