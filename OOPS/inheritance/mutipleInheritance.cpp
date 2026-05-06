#include <iostream>
using namespace std;
class Teacher{
    public:
    void teach() {
        cout<<"Teaching.."<<endl;
    }
};

class Researcher{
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
}