#include <iostream>
using namespace std;
class Queue{
    int* arr;
    int size;
    int front,rear;
    public:
    Queue(int size) {
        arr = new int[size];
        this->size = size;
        front = rear = -1;
    }
    bool isFull() {
        return front == (rear + 1) % size;
    }
    bool isEmpty() {
        return front == -1 && rear == -1;
    }
    void push(int val) {
        if(isFull()) {
            cout<<"Queue overFlow"<<endl;
        }
        else if(isEmpty()) {
            front = rear = 0;
            arr[rear] = val;
            cout<<"enqueued: "<<arr[rear]<<endl;
        }
        else{
            rear = (rear + 1) % size;
            arr[rear] = val;
            cout<<"enqueued: "<<arr[rear]<<endl;
        }
    }

    void pop() {
        if(isEmpty()) {
            cout<<"Queue underFlow"<<endl;         //underflow
        }
        else if(front == rear) {
            cout<<"dequeued: "<<arr[front]<<endl;
            front = rear = -1;
        }
        else {
            front = (front + 1) % size;
            cout<<"dequeued: "<<arr[front]<<endl;
        }
    }

    int Front() {
        if(isEmpty()) {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[front];
    }

    int back() {
        if(isEmpty()) {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[rear];
    }

    void display() {
        if(isEmpty()) {
            cout<<"Queue is empty"<<endl; return;
        }
        int i = front;
        while(i != rear) {
            cout<<arr[i]<<" ";
            i = (i + 1)%size;
        }
        cout<<arr[rear]<<endl;
    }
};
int main() {
    Queue q(5);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.display();
    cout<<q.Front()<<endl;
    cout<<q.back()<<endl;
    
}