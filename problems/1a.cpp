#include <iostream>
using namespace std;
class Main{
    //the size of a empty Main class is 1 byte because for identification or for tracking the class
    public:
    
};
int main(){
    Main m1;
    cout<<"Size of class is "<<sizeof(m1)<<endl;
}