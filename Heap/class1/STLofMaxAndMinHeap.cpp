#include <iostream>
using namespace std;
int main() {
    //it creates max heap
    priority_queue<int> pq;
    
    pq.push(10);
    pq.push(30);
    pq.push(40);

    cout<<"Max Heap ele: "<<pq.top()<<endl;
    
    pq.pop(); //pop the root ele(here max element is root)
    cout<<"Max Heap ele: "<<pq.top()<<endl;  

    if(pq.empty()) {
        cout<<"Heap is empty"<<endl;
    }else{
        cout<<"Heap is not empty"<<endl;
    }
    cout<<endl;
    //syntex for implement the min heap
    priority_queue<int,vector<int>,greater<int>> minPQ;
    
    minPQ.push(10);
    minPQ.push(30);
    minPQ.push(40);

    cout<<"Min Heap ele: "<<minPQ.top()<<endl;

    minPQ.pop();

    cout<<"Min Heap ele: "<<minPQ.top()<<endl;

    if(minPQ.empty()){
        cout<<"min Heap is empty"<<endl;
    }
    else{
        cout<<"min heap is not empty"<<endl;
    }
}