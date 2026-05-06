#include <iostream>
#include <string>
using namespace std;
class student {
    string name;
    int marks;
    public:
    void input(){
        cout<<"enter your name: ";
        cin>>name;
        cout<<"enter your marks: ";
        cin>>marks;
    }
    void display(){
        cout<<"name of the student: "<<name<<endl;
        cout<<"Marks are "<<marks<<endl;
    }
};
int main(){
    student s[20];
    int n;
    cout<<"no of students: ";
    cin>>n;
    cout<<"enter the inputs of given student: "<<endl;
    for(int i = 0;i < n;i++){
        s[i].input();
    }
    cout<<"The details of the student: "<<endl;
    for(int i = 0;i < n;i++){
        s[i].display();
    }
}