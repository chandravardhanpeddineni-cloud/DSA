#include <iostream>
using namespace std;
class bird{
    public:
    string color;
    int nol;
    int age;
    int weight;

    bird(int age) {
        this->age = age;
    }
    void eat() {
        cout<<"Bird is Eating"<<endl;
    }

    void fly() {
        cout<<"Bird is flying"<<endl;
    }
};

class sparrow : public bird{
    public:
    sparrow(string color,int nol,int age,int weight) : bird(age)
    {
        this->color = color;
        this->nol = nol;
        this->age = age;
        this->weight = weight;
    }

    void grassing() {
        cout<<"sparrow is grassing"<<endl;
    }
};  
class Peigon:public bird {
    public:
    Peigon() : bird(20){}
    void guttering()
     {
        cout<<"Peigon is guttering"<<endl;
    }
};
int main() {
    sparrow s("whiteAndBlack",2,12,28);
    bird b(12);
    cout<<b.age<<endl;
    Peigon p;
    cout<<p.age<<endl;
}