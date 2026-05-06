#include <iostream>
using namespace std;
//interLeave first & second half of elements

void interLeaveQueue(queue<int>& first) {
    queue<int> second;
    int size = first.size();
    //push half of first queue elements into second
    for(int i = 0;i < size/2;i++) {
        int ele = first.front(); first.pop();
        second.push(ele);
    }

    //merge the two queue. into original queue

    for(int i = 0;i < size/2;i++) {
        int secondEle = second.front(); second.pop();
        first.push(secondEle);
        int firstEle = first.front(); first.pop();
        first.push(firstEle);
    }


}
int main() {
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    q.push(70);
    q.push(80);
    interLeaveQueue(q);
    cout<<"After interLeaveQueue: "<<endl;
    while(!q.empty()) {
        cout<<q.front()<<" "; q.pop();
    }
}