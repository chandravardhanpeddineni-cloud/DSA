#include <iostream>
using namespace std;
int main() {
    int i = 5;
    for( ;i<=12;i++); //it loops until the condition false
    cout<<++i<<" ";
    cout<<i++;
    cout<<endl;
    int j = 5;
    for( ;j<=12;j++) //here there is no semicolon then in the below where there is semicolon takes the loop in to it
    cout<<++j<<" "; // here it terminate the loop it can run until the loop is false
    cout<<j++;
}