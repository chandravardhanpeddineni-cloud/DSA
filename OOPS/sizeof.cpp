#include <iostream>
using namespace std;

class student{
    double a;
    double b;
    bool ans;   //padding was done(we add sabse bade data type ke nearest mutiple pe memory par le aao). because for fast processing
};
class student1{
    double a;
    double b;
    bool ans;  
    char c; //padding was done(we add sabse bade data type ke nearest mutiple pe memory par le aao). because for fast processing
};
int main() {
    cout<<sizeof(student)<<endl;  //output: 24
    cout<<sizeof(student1)<<endl;  //output: 24
}