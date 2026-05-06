#include <iostream>
using namespace std;
class swapper {
    public:
    void swap(int *a,int *b){ //dereference oparator
        int temp;
        temp = *a;
        *a = *b;
        *b = temp;
    }
    void reference(int &a,int &b){
        int temp;
        temp = a;
        a = b;
        b = temp;
    }
};
int main(){
    int n1,n2;
    cout<<"enter the n1: ";
    cin>>n1;
    cout<<"enter the n2: ";
    cin>>n2;
    cout<<"Before swapping: "<<endl;
    cout<<"n1: "<<n1<<", n2: "<<n2<<endl;
    swapper s1; 
    s1.swap(&n1,&n2);
    cout<<"After swapping: "<<endl;
    cout<<"n1: "<<n1<<", n2: "<<n2<<endl;
    cout<<"Before swapping: "<<endl;
    cout<<"n1: "<<n1<<", n2: "<<n2<<endl;
    s1.reference(n1,n2);
    cout<<"After swapping: "<<endl;
    cout<<"n1: "<<n1<<", n2: "<<n2<<endl;
}