#include <iostream>
#include <list>
#include <map>
using namespace std;
template<typename T> //generic way of writing code for T is nothing but a type of data we are using for below code
class Graph{
    public:
    map<T,list<T>> adjList;

    void addEdge(T u,T v,bool direction) {
        if(direction == 1) {
            //directed graph
            // u->v
            adjList[u].push_back(v);
        }
        else{
            //undirected graph
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
    }
    
    void bfs(T src,unordered_map<T,bool>& visited) {
        queue<T> q;

        q.push(src);
        visited[src] =true;
        while(!q.empty()) {
            T front = q.front();
            cout<<front<<" ";
            q.pop();
            //go to neighour
            for(auto nbr : adjList[front]) {
                if(!visited[nbr]) {
                    q.push(nbr);
                    visited[nbr] = true;
                }
            }
        }
    }


    void printList() {
        for(auto i : adjList) {
            cout<<i.first<<": {";
            for(auto nw : i.second) {
                cout<<nw<<',';
            }
            cout<<"}"<<endl;
        }
    }
};
int main() {
    Graph<char> g;  
    // g.addEdge('a','b',0);
    // g.addEdge('a','c',0);
    // g.addEdge('b','c',0);
    // g.addEdge('b','d',0);
    // g.addEdge('c','e',0);
    // g.addEdge('c','f',0);
    // g.addEdge('e','f',0);
    // g.bfs('a');

    g.addEdge('a','b',0);
    g.addEdge('b','c',0);

    g.addEdge('d','e',0);

    g.addEdge('f','f',0);
    cout<<"for disconneted graph: "<<endl;
    unordered_map<char,bool> visited;
    for(char ch = 'a';ch <= 'f';ch++) {
        if(!visited[ch]) {
            g.bfs(ch,visited);
        }
    }
}