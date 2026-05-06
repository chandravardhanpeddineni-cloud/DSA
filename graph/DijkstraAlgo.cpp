#include <iostream>
#include <list>
#include <set>
using namespace std;
class Graph{
    public:
    unordered_map<int,list<pair<int,int>> > adjList;

    void addEdge(int u,int v,int w,bool direction) {
        if(direction) {
            adjList[u].push_back({v,w});
        }
        else{
            adjList[u].push_back({v,w});
            adjList[v].push_back({u,w});
        }
    }

    void dijkstraAlgorithm(int n,int src,int dest) {
        vector<int> dist(n+1,INT_MAX);
        set<pair<int,int>> st;

        //initial state
        dist[src] = 0;
        st.insert({0,src});

        while(!st.empty()) {
            auto topEle = st.begin();
            pair<int,int> topPair = *topEle;
            int topDist = topPair.first;
            int topNode = topPair.second;
            st.erase(st.begin());
            //update distance of nbr
            for(pair<int,int> nbrPair : adjList[topNode]) {
                 int nbrNode = nbrPair.first;
                 int nbrDist = nbrPair.second;   
                 if(topDist + nbrDist < dist[nbrNode]) {
                    //found a new shorter distance
                    auto prevEntry = st.find({dist[nbrNode],nbrNode});
                    if(prevEntry != st.end()) {
                        st.erase(prevEntry);
                    }
                    //update: set ka entry , dist array
                    dist[nbrNode] = topDist + nbrDist;

                    st.insert({dist[nbrNode],nbrNode});
                 }
            }
        }

        cout<<"shortest Distance from "<<src<<" to "<<dest<<" is "<<dist[dest]<<endl;
    }
};
int main() {
    Graph g;
    g.addEdge(6,5,9,0);
    g.addEdge(6,3,2,0);
    g.addEdge(6,1,14,0);
    g.addEdge(5,4,4,0);
    g.addEdge(3,1,9,0);
    g.addEdge(3,4,11,0);
    g.addEdge(3,2,10,0);
    g.addEdge(1,2,7,0);
    g.addEdge(4,2,15,0);
    int src = 6;
    int dest = 4;
    int n = 6;
    g.dijkstraAlgorithm(6,6,4);
}