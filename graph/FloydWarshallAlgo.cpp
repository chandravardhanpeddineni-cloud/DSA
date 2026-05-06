#include <iostream>
#include <list>
using namespace std;
//BY USING BELLMAN FORD ALGORITHM WE CAN FIND SINGLE SOURCE SHORTEST PATH  AND WE CAN FIND NEGATIVE CYCLE GRAPH
// Bellman–Ford is a shortest path algorithm used to find the minimum distance from a single source vertex 
// to all other vertices in a weighted graph — even when edges have negative weights.

// It can also detect negative weight cycles, which Dijkstra’s algorithm cannot.
template<typename T>
class Graph{
    public:
    unordered_map<T,list<pair<T,int>>> adjList;
    void addEdge(T u,T v,int w,bool direction) {
        adjList[u].push_back({v,w});
        if(!direction) {
            adjList[v].push_back({u,w});
        }
    }
   void floydWarshallAlgo(int n) {
    vector<vector<int>> dist(n,vector<int>(n,1e9));
    //diagonal zero tha
    for(int i = 0;i < n;i++) {
        dist[i][i] = 0;
    }
    //kush weights graph k andar bhi given h
    //updates dist array accordingly
    for(auto a : adjList) {
        for(auto b : a.second) {
            int u = a.first;
            int v = b.first;
            int wt = b.second;
            dist[u][v] = wt;
        }
    }
    //helper logic
    for(int helper = 0;helper < n;helper++) {
        for(int src = 0; src < n;src++) {
            for(int dest = 0;dest < n;dest++) {
                dist[src][dest] = min(dist[src][dest],dist[src][helper]+dist[helper][dest]);
            }
        }
    }
    for(int i =0;i < n;i++) {
        for(int j = 0;j < n;j++) {
            cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
   }
    void print() {
        for(auto i : adjList) {
            cout<<i.first<<": {";
            for(auto j : i.second) {
                cout<<"("<<j.first<<","<<j.second<<")";
            }
            cout<<"}"<<endl;
        }
    }
};
int main() {
    Graph<int> g;
    g.addEdge(0,3,5,1);
    g.addEdge(0,1,3,1);
    g.addEdge(1,0,2,1);
    g.addEdge(1,3,4,1);
    g.addEdge(3,2,2,1);
    g.addEdge(2,1,1,1);
    g.floydWarshallAlgo(4);
    g.print();

}