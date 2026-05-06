#include <iostream>
#include <map>
#include <list>
using namespace std;
template<typename T>
class Graph {
    public:
    map<T,list<T>> adjList;

    void addEdge(int u,int v,int direction) {
        if(direction == 1) {
            adjList[u].push_back(v);
        }else{
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
    }
    //undirected
    bool graphCyclicOrNotUsingBfs(int src) {
        map<T,T> parent;
        map<T,bool> visited;
        queue<T> q;

        q.push(src);
        visited[src] = true;
        parent[src] = -1;

        while(!q.empty()) {
            T front = q.front();q.pop();
            for(auto child : adjList[front]) {
                if(!visited[child]) {
                    q.push(child);
                    visited[child] = true;
                    parent[child] = front;
                }else{
                    if(parent[front] != child) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    bool graphCyclicOrNotUsingDfs(T src,map<T,bool>& visited,map<T,T>& parent) {
        visited[src] = true;
        for(auto child : adjList[src]) {
            if(!visited[child]) {
                parent[child] = src;
                bool ans = graphCyclicOrNotUsingDfs(child,visited,parent);
                if(ans == true) return true;
            }else{
                if(child != parent[src]) {
                    return true;
                }
            }
        }
        return false;
    }

    //directed
    bool givenGraphIsCyclicOrNot(int src,map<int,bool>& trackDfs,map<int,bool>& visited) {
        visited[src] = true;
        trackDfs[src] = true;

        for(auto child : adjList[src]) {
            if(!visited[child]) {
                bool ans = givenGraphIsCyclicOrNot(child,trackDfs,visited);
                if(ans) return true;
            }else{
                if(trackDfs[child]) return true;
            }
        }
        trackDfs[src] = false;
        return false;
    }
    void print() {
        for(auto i : adjList) {
            cout<<i.first<<": {";
            for(auto c : i.second) {
                cout<<c<<",";
            }
            cout<<"}}"<<endl;
        }
    }
};

int main() {
    Graph<int> g;
    // g.addEdge(0,1,0);
    // g.addEdge(1,2,0);
    // g.addEdge(1,3,0);
    // g.addEdge(2,4,0);
    // g.addEdge(3,4,0);
    // g.addEdge(2,5,0);
    // int src = 0;
    // bool ans = g.graphCyclicOrNotUsingBfs(src);
    // if(ans) cout<<"output: cycle present"<<endl;
    // else cout<<"output: cycle not present"<<endl;
    // g.print();
    // map<int,int> parent;
    // map<int,bool> visited;
    // visited[src] = true;
    // parent[src] = -1;
    // bool ans = g.graphCyclicOrNotUsingDfs(src,visited,parent);
    //  if(ans) cout<<"output: cycle present"<<endl;
    // else cout<<"output: cycle not present"<<endl;
    // g.print();
    // g.addEdge(0,1,1);
    // g.addEdge(0,2,1);
    // g.addEdge(1,2,1);
    // g.addEdge(2,3,1);
    // g.addEdge(3,4,1);
    // g.addEdge(4,5,1);
    // g.addEdge(5,3,1);
    // g.addEdge(5,6,1);
    // g.addEdge(5,7,1);
    // g.addEdge(6,7,1);
    g.addEdge(0,1,1);
    g.addEdge(1,2,1);
    g.addEdge(2,4,1);
    g.addEdge(4,5,1);
    g.addEdge(5,6,1);
    g.addEdge(6,3,1);
    g.addEdge(6,7,1);
    g.addEdge(3,2,1);
    g.print();
    map<int,bool> trackDfs;
    map<int,bool> visited;
    int src = 0;
    bool ans = g.givenGraphIsCyclicOrNot(src,trackDfs,visited);
    if(ans) cout<<"output: cycle present"<<endl;
    else cout<<"output: cycle not present"<<endl;
}
// 0 -> 1 -> 2 -> 4 -> 5 -> 6 -> 7
//           ^              |
//           |              |
//           -------------- 3