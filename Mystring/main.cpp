#include <iostream>
#include "MyString.h"

using namespace std;


int main() {
    MyString s("I am chandra vardhan");
    cout<<s.find("chandra")<<endl;
    cout<< s << endl;
    cout<<s[0]<<endl;
}