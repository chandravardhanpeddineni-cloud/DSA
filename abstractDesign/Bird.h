#ifndef BIRD_H
#define BIRD_H

#include <iostream>


class Bird{
    public:
    virtual void fly() = 0;    //pure virtual function 
    virtual void eat() = 0;
};

class sparrow:public Bird{
    private:
    void fly() {
        std::cout<<"sparrow is flying..\n";
    }
    void eat() {
        std::cout<<"sparrow is eating..\n";
    }
};

class eagle:public Bird{
    private:
    void fly() {
        std::cout<<"eagle is flying..\n";
    }
    void eat() {
        std::cout<<"eagle is eating..\n";
    }
};

class peigon:public Bird{
    private:
    void fly() {
        std::cout<<"peigon is flying..\n";
    }
    void eat() {
        std::cout<<"peigon is eating..\n";
    }
};
#endif