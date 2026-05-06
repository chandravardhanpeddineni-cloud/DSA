#include <iostream>
using namespace std;
int main() {

        int a = 2;
        int b = 10;
        // cout<<"and operator: "<<(a & b)<<endl;

        // cout<<"OR operator: "<<(a | b)<<endl;

        // cout<<"XOR operator: "<<(a ^ b)<<endl;
        // int num = 1;
        // cout<<~(num)<<endl;
        // cout<<~num<<endl;
        // bool num1 = -5; //here 0(false) and non-integer represent(pos or neg) becomes (1) 
        // cout<<~num1<<endl;  //here non int neg number num1(becomes 1) and ~(1) is -2

        // a = 5;
        // cout<<"left shift: "<<(a << 1)<<endl;
        // cout<<"right shift: "<<(a >>1)<<endl;
        // int n = -100;
        // cout<<(n >> 1)<<endl;  //here the compiler was handling 

        // unsigned int m = -100;
        // cout<<(m >> 1)<<endl;  //here we are getting a large positive number unsigned case >> 1 we msb get 0 then we can large unsigned int values

         a = 10;
         
        cout<<++a;
        cout<<" "<<a++;
        cout<<" "<<a;
        cout<<" "<<a++;
        cout<<" "<<++a;
        cout<<" "<<a++<<endl;


        a = 10;
        
        cout<<(++a) * (a++)<<endl;

}