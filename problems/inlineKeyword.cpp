#include <iostream>
using namespace std;
//inline keyword is used when you make mutiple function calls(function code want to small)
inline void numberShow(int num) {
    cout<<num<<endl;
    cout<<num * num<<endl;
    cout<<num * num * num<<endl;

}
int main() {
    numberShow(12);
    numberShow(12);
    numberShow(12);

    numberShow(12);
    numberShow(12);

    numberShow(12);
    numberShow(12);
    numberShow(12);
    numberShow(12);
    numberShow(12);
    numberShow(12);

    numberShow(12);
    numberShow(12);

    numberShow(12);
    numberShow(12);

}