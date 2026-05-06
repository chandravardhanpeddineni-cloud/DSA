#include <iostream>
using namespace std;
class Student {
    int arr[5];
    int n;
    public:
    void input(){
        cout<<n;
        cout<<"enter the size of n: ";
        cin>>n;
        for(int i = 0;i < n;i++){
            cout<<"index "<<i<<": ";
            cin>>arr[i];
        }
    }
    void display(){
        cout<<"array: ";
        for(int i = 0;i < n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void sum(){
        int sum1 = 0;
        for(int i = 0;i < n;i++){
            sum1 += arr[i];
        }
        cout<<"sum: "<<sum1<<endl;
    }
};
int main(){
    Student s1;
    s1.input();
    s1.display();
    s1.sum();
}