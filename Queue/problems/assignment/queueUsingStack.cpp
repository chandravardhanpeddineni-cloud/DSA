#include <iostream>
using namespace std;

class MyQueue{
    int *s1,*s2;
    int size;
    int count;
    int t1,t2;
    public:
    MyQueue(int size) {
        s1 = new int[size];
        s2 = new int[size];
        this->size = size;
        count = 0;
        t1 = t2 = -1;
    }

    void push1(int val) {
        if(t1 == size - 1) {
            cout<<"stack1 overflow"<<endl;
        }else{
            t1++;
            s1[t1] = val;
        }
    }

    int pop1() {
        if(t1 == -1) return -1;
        return s1[t1--];
    }

    void push2(int val) {
        if(t2 == size - 1) {
            cout<<"stack2 overflow"<<endl;
        }else{
            t2++;
            s2[t2] = val;
        }
    }

    int pop2() {
        if(t2 == -1) return -1;
        return s2[t2--];
    }

    void enqueue(int val) {
        push1(val);
        count++;
    }
    void dequeue() {
        int a,b;
        if(count == 0) {
            cout<<"queue underflow"<<endl;
        }else{
            while(t1 != -1) push2(pop1());
            b = pop2();
            count--;
            cout<<"dequeue ele: "<<b<<endl;

            while(t2 != -1) push1(pop2());
            }
    }
        void front() {
            int a,b;
            if(count == 0) {
                cout<<"Queue is empty"<<endl;
            }else{
                for(int i = 0;i < count;i++) {
                a = pop1();
                push2(a);
            }
            b = s2[t2];
            cout<<"front ele: "<<b<<endl;

            for(int i = 0;i < count;i++) {
                a = pop2();
                push1(a);
            }
        }
    }
};

int main() {
    MyQueue q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.front();
    q.dequeue();
    q.front();
    q.enqueue(40);
    q.enqueue(50);
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
}