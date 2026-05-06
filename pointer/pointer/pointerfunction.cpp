#include <iostream>
using namespace std;
void swap(int *a,int *b){ //here * this symbol is dereferenceing oparator, we can change it by referenceing oparator also 
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void reference(int &a,int &b){ //it is a reference oparator it point to same address of passed argument a and b are pointing to same address
    int temp;
    temp = a;
    a = b;
    b = temp;
}
int main(){
    int num1,num2;
    cout<<"enter the value of num1: ";
    cin>>num1;
    cout<<"enter the value of num2: ";
    cin>>num2;
    cout<<"Before swapping: "<<endl;
    cout<<"num1: "<<num1<<", num2: "<<num2<<endl;
    swap(&num1,&num2); //here we are passing the address of num1 and num2 so when we swap the nums then it will change in main function also, here we are passing the address so it was changing
    cout<<"After swapping: "<<endl;
    cout<<"num1: "<<num1<<", num2: "<<num2<<endl;
    cout<<"Before swapping: "<<endl;
    cout<<"num1: "<<num1<<", num2: "<<num2<<endl;
    reference(num1,num2); //here we are passing the value 
    cout<<"After swapping: "<<endl;
    cout<<"num1: "<<num1<<", num2: "<<num2<<endl;
}