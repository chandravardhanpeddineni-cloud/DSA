#include <iostream>
using namespace std;

class Deque{
    int* arr;
    int size;
    int front;
    int rear;
    public:
    Deque(int size) {
        arr = new int[size];
        this->size = size;
        front = rear = -1;
    }

    void enqueuefront(int val) {
        if((front == 0 && rear == size - 1) || (front == rear + 1)) {
            cout<<"overFlow"<<endl;                                           //overflow
        }
        else if(front == -1 && rear == -1) {
            front = rear = 0;
            arr[front] = val;
            cout<<"enqueuefront: "<<arr[front]<<endl;
        }
        else if(front == 0) {
            front = size - 1;
            arr[front] = val;
            cout<<"enqueuefront: "<<arr[front]<<endl;
        }
        else{
            front--;
            arr[front] = val;
            cout<<"enqueuefront: "<<arr[front]<<endl;
        }
    }

    void enqueuerear(int val) {
        if((front == 0 && rear == size - 1) || (rear == front - 1)) {
            cout<<"overFlow"<<endl;                                      //overflow
        }
        else if(front == -1 && rear == -1) {
            front = rear = 0;
            arr[rear] = val;
            cout<<"enqueuerear: "<<arr[rear]<<endl;
        }
        else if(rear == size - 1) {
            rear = 0;
            arr[rear] = val;
            cout<<"enqueuerear: "<<arr[rear]<<endl;
        }
        else{
            rear++;
            arr[rear] = val;
            cout<<"enqueuerear: "<<arr[rear]<<endl;
        }
    }

    void dequeuefront() {
        if(front == -1 && rear == -1) {
            cout<<"underFlow"<<endl;
        }
        else if(front == rear) {
            cout<<"dequeuefront: "<<arr[front]<<endl;
            front = rear = -1;
        }
        else if(front == size - 1) {
            cout<<"dequeuefront: "<<arr[front]<<endl;
            front = 0;
        }
        else{
            cout<<"dequeuefront: "<<arr[front]<<endl;
            front++;
        }
    }
    void dequeuerear() {
        if(front == -1 && rear == -1) {
            cout<<"underFlow"<<endl;
        }
        else if(front == rear) {
            cout<<"dequeuerear: "<<arr[rear]<<endl;
            front = rear = -1;
        }
        else if(rear == 0){
            cout<<"dequeuerear: "<<arr[rear]<<endl;
            rear = size - 1;
        }
        else{
            cout<<"dequeuerear: "<<arr[rear]<<endl;
            rear--;
        }
    }

    void display() {
        if(front == -1 && rear == -1) {
            cout<<"deque is empty"<<endl;
            return ;
        }
        int i = front;
        while(i != rear) {
            cout<<arr[i]<<" ";
            i = (i + 1) % size;
        }
        cout<<arr[rear]<<endl;
    }
};
int main() {
    Deque d(5);
    d.enqueuefront(10);
    d.enqueuefront(5);
    d.enqueuerear(20);
    d.enqueuefront(3);
    d.enqueuefront(1);
    d.enqueuerear(30);
    d.display();
    d.dequeuefront();
    d.display();
    d.dequeuefront();
    d.display();
    d.dequeuerear();
    d.display();
    d.dequeuerear();
    d.display();
    d.dequeuefront();
    d.dequeuerear();
}