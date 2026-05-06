#include <iostream>
using namespace std;
class NStack {
    int *a,*top,*next;
    int n;           //no of stacks
    int size;        //size of main array
    int freeSpot;    //tells the freeSpot in main array
    public:
    NStack(int _n,int _s) : n(_n),size(_s){
        a = new int[size];
        top = new int[n];
        next = new int[size];
        freeSpot = 0;

        for(int i = 0;i < n;i++) {
            top[i] = -1;
        }

        for(int i = 0;i < size;i++) {
            next[i] = i+1;
        }
        next[size-1] = -1;
    } 

    bool push(int X,int m) {         //push X into mth stack
        if(freeSpot == -1) return false;  //stack overFlow

        //1. find index
        int index = freeSpot;

        //2. update freeSpot
        freeSpot = next[index];

        //3. insert value
        a[index] = X;

        //4. update next
        next[index] = top[m-1];

        //5.update top
        top[m-1] = index;

        return true; //push successful.
    }

    //pop from mth stack

    int pop(int m) {
        if(top[m-1] == -1) return -1; //stack underFlow

        int index = top[m-1];
        top[m-1] = next[index];
        int poppedEle = a[index];
        next[index] = freeSpot;
        freeSpot = index;
        return poppedEle;
    }

    ~NStack() {
        delete[] a;
        delete[] top;
        delete[] next;
    }
};
int main() {
    int n = 3;
    int s = 6;
    NStack st(n,s);
    cout<<st.push(10,1)<<endl;
    cout<<st.push(1,1)<<endl;
    cout<<st.push(4,1)<<endl;
    cout<<st.push(6,1)<<endl;
    cout<<st.push(9,1)<<endl;
    cout<<st.push(3,1)<<endl;
    cout<<st.push(10,1)<<endl;
}