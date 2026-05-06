#include <iostream>
using namespace std;
class operatorOverloading {
    int x,y;
    public:
    operatorOverloading(int x,int y) {
        this->x = x;
        this->y = y;
    }   
    void display() {
        cout<<x<<" "<<y<<endl;
    }
    friend operatorOverloading operator+(const operatorOverloading& o1,const operatorOverloading& o2);
};

operatorOverloading operator+(const operatorOverloading& o1,const operatorOverloading& o2) {

        return operatorOverloading(o1.x + o2.x, o1.y + o2.y);    //here a tempory obj is copyed and return tempory obj to caller
}
int main() {
    operatorOverloading o1 = {2,6};
    operatorOverloading o2 = {4,7};
    operatorOverloading o3 = o1 + o2;

    o3.display();
}