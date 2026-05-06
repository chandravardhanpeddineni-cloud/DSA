#include <iostream>
#include <list>
#include <map>
using namespace std;

class Graph{
    public:
    unordered_map<int,list<int>> adjList;

    void addEdge(int u,int v,bool direction) {
        if(direction) {
            adjList[u].push_back(v);
        }else{
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
    }
    
    void topSortDfs(int src, map<int,bool>& visited,stack<int>& st) {
        visited[src] = true;
        //initialise kardi indegree ssanki
        for(auto nbr : adjList[src]) {
            if(!visited[nbr]) {
                topSortDfs(nbr,visited,st);
            }
        }
        st.push(src);
    }
    void topSortBfs(int n,int& topoSize) {
        queue<int> q;
        map<int,int> inDegree;
        for(auto i : adjList) {
            for(auto nbr : i.second) {
                inDegree[nbr]++;
            }
        }
        //push all indegree wali node into queue
        for(int node = 0;node < n;node++) {
            if(inDegree[node] == 0) {
                q.push(node);
            }
        }
        //BFS chalate hai
        while(!q.empty()) {
            int frontNode = q.front();
            q.pop();
            cout<<frontNode<<", ";
            topoSize++;
            for(auto nbr : adjList[frontNode]) {
                inDegree[nbr]--;
            
            //check for zero
            if(inDegree[nbr] == 0) q.push(nbr);
            }
        }
    }
    void print() {
        for(auto i : adjList) {
            cout<<i.first<<": {";
            for(auto j : i.second) {
                cout<<j<<",";
            }
            cout<<"}"<<endl;
        }
    }
};
int main() {
    Graph g;
    g.addEdge(0,1,1);
    g.addEdge(1,2,1);
    g.addEdge(2,3,1);
    g.addEdge(3,4,1);
    g.addEdge(3,5,1);
    g.addEdge(4,6,1);
    g.addEdge(5,6,1);
    g.addEdge(6,7,1);
    g.print();
    // int n = 8;
    // map<int,bool> visited;
    // stack<int> st;
    // for(int node = 0;node <  8;node++) {
    //     if(!visited[node]) {
    //         g.topSortDfs(node,visited,st);
    //     }
    // }
    // cout<<"printing the topo order"<<endl;
    // while(!st.empty()) {
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }
    int n = 8;
    int topoSize = 0;
    g.topSortBfs(n,topoSize);
    if(topoSize == n) {
        cout<<"No Cycle Present"<<endl;
    }else{
        cout<<"Cycle Present"<<endl;
    }
}