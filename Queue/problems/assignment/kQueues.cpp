#include <iostream>
using namespace std;

class KQueues{
    int n,k,freeSpot;
    int *arr,*front,*rear,*next;
    public:
    KQueues(int _n,int _k) : n(_n),k(_k),freeSpot(0) {
        arr = new int[n];
        front = new int[k];
        rear = new int[k];
        next = new int[n];

        for(int i = 0;i < k;i++) 
            front[i] = rear[i] = -1;

        for(int i = 0; i < n;i++) 
            next[i] = i+1;
        next[n-1] = -1;
    } 

    bool push(int x,int qi) {
        if(freeSpot == -1) { //overflow
            cout<<"Overflow"<<endl;
            return false;
        }

        //find first free index
        int index = freeSpot;

        //update freeSpot
        freeSpot = next[index];

        //check first element in qi
        if(front[qi] == -1) {
            front[qi] = index;
        }else{
            next[rear[qi]] = index;
        }
        //update next
        next[index] = -1;

        //update rear
        rear[qi] = index;
        arr[index] = x;
        return true;
    }

    int pop(int qi) {
        //underflow
        if(front[qi] == -1) {
            cout<<"underFlow"<<endl;
            return -1;
        }

        //first index to pop
        int index = front[qi];

        //update front
        front[qi] = next[index];

        //update freeSpot
        next[index] = freeSpot;
        freeSpot = index;
        return arr[index];
    }
    ~KQueues() {
        delete[] arr;
        delete[] front;
        delete[] rear;
        delete[] next;
    }
};

int main() {
    KQueues kq(8,3);
    kq.push(1,0);
    kq.push(2,0);
    cout<<kq.push(5,1)<<endl;
    cout<<kq.push(3,0)<<endl;
    cout<<kq.pop(1)<<endl;
    cout<<kq.pop(0)<<endl;
    cout<<kq.pop(0)<<endl;
    cout<<kq.pop(0)<<endl;
    cout<<kq.pop(0)<<endl;
    kq.push(1,0);
    kq.push(2,0);
    kq.push(1,0);
    kq.push(2,0);
    kq.push(1,0);
    kq.push(2,0);
    kq.push(1,0);
    kq.push(2,0);
    kq.push(1,0);
    cout<<kq.push(2,0)<<endl;
}