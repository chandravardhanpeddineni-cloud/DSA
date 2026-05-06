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
    void bellmanFordAlgo(int n,char src) {
        vector<int> dist(n,INT_MAX);
        dist[src - 'A'] = 0;
        //N-1 times relaxation
        for(int i = 1;i < n;i++) {
            //traverse on entire edge list
            for(auto a : adjList) {
                for(auto b : a.second) {
                    char u = a.first;
                    char v = b.first;
                    int wt = b.second;
                    if(dist[u-'A'] != INT_MAX && dist[u-'A'] + wt < dist[v-'A']) {
                        dist[v-'A'] = dist[u-'A'] + wt;
                    }
                }
            }
        }
        //yaha tak shortest distance ready h
            //check for -ve cycle 
            //1 time relaxation
            bool anyUpdate = false;
             for(auto a : adjList) {
                for(auto b : a.second) {
                    char u = a.first;
                    char v = b.first;
                    int wt = b.second;
                    if(dist[u-'A'] != INT_MAX && dist[u-'A'] + wt < dist[v-'A']) {
                        anyUpdate = true;
                        dist[v-'A'] = dist[u-'A'] + wt;
                    }
                }
            }
            if(anyUpdate) {
                cout<<"Negative cycle Present"<<endl;
            }else{
                cout<<"There is No Negative cycle Present"<<endl;
                cout<<"Printing Distance Array: ";
                for(auto i : dist) {
                    cout<<i<<" ";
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
    Graph<char> g;
    g.addEdge('A','B',-1,1);
    g.addEdge('B','C',2,1);
    g.addEdge('C','D',-3,1);
    g.addEdge('D','E',5,1);
    g.addEdge('A','E',4,1);
    g.addEdge('B','E',3,1);
    g.addEdge('B','D',2,1);
    g.addEdge('D','B',1,1);
    g.bellmanFordAlgo(5,'A');
    g.print();

}