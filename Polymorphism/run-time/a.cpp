#include <iostream>
using namespace std;

class Animal {
    public:
    virtual void sound() {
        cout<<"Animal making sound."<<endl;
    }
    virtual ~Animal() {
        cout<<"~Animal Dtor"<<endl;
    }
};
class Dog:public Animal  {
     public:                                          //below we write override for readability it an optional
    void sound() override      
    {
        cout<<"Dog Barking"<<endl;
    }
   ~Dog() {
        cout<<"~Dog Dtor"<<endl;
    }
};
class Cat:public Animal  {
     public:
    void sound() override
    {
        cout<<"Cat Meowing"<<endl;
    }
       ~Cat() {
        cout<<"~Cat Dtor"<<endl;
    }
};

int main() {
    Animal* animal = new Dog();
    animal->sound();
    delete animal;
    animal = new Cat();
    animal->sound();
    return 0;
}