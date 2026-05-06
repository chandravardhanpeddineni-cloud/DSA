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

    void shortestPathUsingBfs(int src,int dst) {
        map<int,int> parent;
        queue<int> q;
        map<int,bool> visited;
        q.push(src);
        visited[src] = true;
        parent[src] = -1;

        while(!q.empty()) {
            int frontNode = q.front();
            q.pop();
            for(auto nbr : adjList[frontNode]) {
                if(!visited[nbr]) {
                    q.push(nbr);
                    parent[nbr] = frontNode;
                    visited[nbr] = true;
                }
            }
        }
        //parent array tyaar hoga
        vector<int> ans;
        while(dst != -1) {
            ans.push_back(dst);
            dst = parent[dst];
        }
        reverse(ans.begin(),ans.end());
        // printing ans
        for(int i : ans) {
            cout<<i<<" ";
        }
    }
};
int main() {
    
}