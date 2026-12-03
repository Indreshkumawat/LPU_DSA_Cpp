#include<iostream>
#include <queue>
#include<vector>
#include<list>

using namespace std;

class Graph{
    int V;
    vector<list<int>> adj;
    public:
    Graph(int v){
        V = v;
        adj.resize(V);
    }   
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int src, vector<bool> &visited){
        visited[src] = true;
        cout << src<<" ";
        for(int ne : adj[src]){
            if(!visited[ne]){
                dfs(ne,visited);
            }
        }
    }
    void bfs(int src){
        vector<bool> visited (V,false);
        queue<int> q;
        q.push(src);
        visited[src] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cout<< node<<" ";
            for(int nei : adj[node]){
                if(!visited[nei]){
                    visited[nei] = true;
                    q.push(nei);
                }
            }
        }
    }
};
int main(){
    Graph g(6);
    g.addEdge(0,1);
    g.addEdge(0,3);
    g.addEdge(1,2);
    g.addEdge(1,4);
    g.addEdge(2,3);
    g.addEdge(2,5);
    g.addEdge(3,4);
    g.addEdge(4,5);
    vector<bool> visited(6,false);
    g.dfs(0,visited);
    cout<<endl;
    g.bfs(0);


}
