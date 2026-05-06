#include <iostream>
using namespace std;
class Student {
    int reg;
    double cgpa;
    public:
    Student() {
        reg = 23;
        cgpa = 4.45;
    }
    Student(int x,double y):reg(x),cgpa(y)
    {
    }
    Student take() {
        return *this;
    }
    Student take(Student &obj2) {
        return obj2;
    }
    void display() {
        cout<<reg<<" "<<cgpa<<endl;
    }
};
int main() {
    Student obj; //23,4,45
    Student obj1(2,5.6); //2,5.6
    obj1 = obj.take();//obj1 = obj
    obj1.display();
}