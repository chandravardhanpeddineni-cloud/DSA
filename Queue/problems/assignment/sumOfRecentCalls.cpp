#include <iostream>
using namespace std;
class RecentCounter {
public:
    queue<int> q;
    RecentCounter() {
        
    }
    
    int ping(int t) {
        q.push(t);
        
        while(!q.empty() && q.front() < t - 3000 ) {
            q.pop();
        }
        return q.size();
    }
};
int main() {
    RecentCounter r;
    r.ping(1);
    r.ping(2);
    cout<<r.ping(3001)<<endl;
}