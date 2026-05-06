#include <iostream>
using namespace std;
int main() {
    //IMPLICIT  CASTING
    //1.int to float
    // int num1 = 10;
    // float num2 = 5.5;
    // float ans = num1 + num2; //here implicit conversion from int to float
    // cout<<"ans: "<<ans<<endl;


    // //char to int

    // char ch = 'A';
    // int num = ch + 1;
    // cout<<"ans: "<<num<<endl;


    //int to char

    // int a = 97;
    // char ch = a;
    // cout<<"ans: "<<ch<<endl;


    //EXPLICIT CASTING

    // int num1 = 10;
    // float num2 = 5.5;
    // int ans = num1 + (int)num2;
    // cout<<"ans: "<<ans<<endl;


    // double pi = 3.1459265;
    // int intPi = pi;
    // cout<<intPi<<endl;


    // float floatingNumber = 65.35;
    // char charValue = (char)floatingNumber;
    // cout<<charValue<<endl;

    int a = 10;
    int b = 3;

    float c = a/(float)b;
    cout<<c<<endl; 
}