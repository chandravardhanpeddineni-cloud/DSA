#include <iostream>
using namespace std;

class person{
    public:
    void man() {
        cout<<"man.."<<endl;
    }
};
class Teacher: virtual public person{
    public:
    void teach() {
        cout<<"Teaching.."<<endl;
    }
};

class Researcher: virtual public person{   //virtual inheritance means don't do it now we thing it at runtime
    public:
    void research() {
        cout<<"research.."<<endl;
    }
};

class Professor:public Teacher,public Researcher{
    public:
    void bore() {
        cout<<"Boring.."<<endl;
    }
};
int main() {
    Professor P;
    P.teach();
    P.research();
    P.bore();
    //1.scope resolution
    // P.Teacher::man();
    // P.Researcher::man();

    //2.virtual inheritance
    P.man();  // when we P.man() call kia. then at runtime man() copy was done share the same copy to all derived class 
}