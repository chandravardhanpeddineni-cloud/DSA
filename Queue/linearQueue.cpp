#include <iostream>
using namespace std;
class Queue{
    int* arr;
    int size;
    int front;
    int rear;
    public:
    Queue(int size) {
        arr = new int[size];
        this->size = size;
        front = rear = -1;
    }
    bool isFull() {
        return rear == size - 1;
    }
    bool isEmpty() {
        return front == -1 && rear == -1;
    }
    void push(int data) {
        if(isFull()) {
            cout<<"Queue overFlow"<<endl;        //overflow
            return;
        }
        if(isEmpty()) {
            front++;
        }
        rear++;
        arr[rear] = data;
    }
    void pop() {
        if(isEmpty()) {
            cout<<"Queue underFlow"<<endl;       //underFlow
        }
        else if(front == rear) {
            arr[front] = -1;
            front = rear = -1;
        }
        else{
            arr[front] = -1;
            front++;
        }
    }
    int Front() {
        if(front == -1) {
            cout<<"Queue is empty."<<endl;
            return -1;
        }
        return arr[front];
    }
    int back() {
        if(rear == -1) {
            cout<<"Queue is empty."<<endl;
            return -1;
        }
        return arr[rear];
    }

    void display() {
        if(isEmpty()) {
            cout<<"Queue is empty."<<endl;
            return;
        } 
        
        for(int i = front;i <= rear;i++) {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};
int main() {
    Queue q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.display();
    cout<<q.Front()<<endl;
    cout<<q.back()<<endl;
    q.pop();
    q.display();
    q.pop();
    q.pop();
    q.pop();
    q.push(10);
    q.push(20);
    q.push(30);
     q.push(40);
    q.push(50);
    q.push(60);
    q.display();
}