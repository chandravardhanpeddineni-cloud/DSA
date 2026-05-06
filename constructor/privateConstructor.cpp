#include <iostream>
using namespace std;
class Box{
    int weight;
    Box(int _n) : weight(_n) {}
    public:
    int n;
    int getWeight() const{
        return weight;
    }

    void setWeight(int _n) {
        weight = _n;
    }
    friend class BoxFactory;      //by using friend we can access private thing in this class
};

class BoxFactory{
    int count;
    public:
    BoxFactory() : count(0) {}
    Box setWeight(int _n) {
        count++;
        return Box(_n);
    }   
    void print() {
        cout<<"COUNT:"<<count<<endl;
    }
};
int main() {
    // Box b;   //when constructor in private we can't asscess directly(but it work's)

    BoxFactory bfac;
    Box b = bfac.setWeight(10);
    b.setWeight(1120);
    cout<<b.getWeight()<<endl;
    bfac.print();

}