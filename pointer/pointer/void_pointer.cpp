//we can store any kind of data we need to convert it explictly
#include <iostream>
using namespace std;
int main(){
    int a = 10;
    char c = 'a';
    void *ptr;
    ptr = &a;
    cout<<"data1: "<<*(int*)ptr<<endl;
    ptr = &c;
    cout<<"data2: "<<*(char*)ptr<<endl;
}