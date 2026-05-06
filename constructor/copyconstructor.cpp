#include <iostream>
using namespace std;

class Student {
    int age;

public:
    // Normal constructor
    Student(int a) {
        age = a;
        cout << "Normal constructor called\n";
    }

    // Copy constructor
    Student(const Student &s) {
        age = s.age; // copy the value from s
        cout << "Copy constructor called\n";
    }

    void display() {
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1(20);    // Normal constructor runs
    Student s2 = s1;   // Copy constructor runs
    s2.display();      // Output: Age: 20
}