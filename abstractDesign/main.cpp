#include <iostream>
#include "Bird.h"
using namespace std;
void function1(Bird* &bird) {
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
}
int main() {
    Bird* bird = new sparrow();
    function1(bird);
}
//abstract class : having one pure virtual function 
//interface : having only pure virtual functions
//abstraction was divided in two parts one is interface(abstract class) and implemention
//implemention of code change no need to change the interface 