#include<iostream>
#include <queue>
#include<vector>
#include<list>
#include<climits>

using namespace std;

class Graph{
    int V;
    vector<list<pair<int,int>>> adj;
    public:
    Graph(int v){
        V = v;
        adj.resize(V);
    }   
    void addEdge(int u,int v, int w){
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    void dijkstra(int src){
        vector<int> dist(V,INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>,greater<pair<int,int>>> ps;
        dist[src] = 0;
        ps.push({0,src});
        while(!ps.empty()){
            int d = ps.top().first;
            int node = ps.top().second;
            ps.pop();
            if(d > dist[node]){
                continue;
            }
            for(auto edge : adj[node]){
                int nei = edge.first;
                int wei = edge.second;
                if(dist[node]+wei < dist[nei]){
                    dist[nei] = dist[node]+wei;
                    ps.push({dist[nei],nei});
                }

            }
        }
        for(int i = 0; i<V;i++ ){
            cout << i<<" ";
        if(dist[i]==INT_MAX){
            cout << "INF"<<" ";

        }
        else{
            cout << dist[i];
        }
        cout <<endl;
        }
    }

    
};
int main(){
    Graph g(4);
    // g.addEdge(0,1);
    // g.addEdge(0,3);
    // g.addEdge(1,2);
    // g.addEdge(1,4);
    // g.addEdge(2,3);
    // g.addEdge(2,5);
    // g.addEdge(3,4);
    // g.addEdge(4,5);
    // vector<bool> visited(6,false);
    // g.dfs(0,visited);
    // cout<<endl;
    // g.bfs(0);
    // g.addEdge(0,1,5);
    // g.addEdge(0,2,8);
    // g.addEdge(1,2,9);
    // g.addEdge(1,2,9);
    // g.addEdge(1,3,2);
    // g.addEdge(2,3,6);
    // g.dijkstra(0);

    g.addEdge(0,1,5);
    g.addEdge(1,2,9);
    g.addEdge(1,3,2);
    g.addEdge(3,2,6);
    g.addEdge(2,0,8);
    g.dijkstra(0);





}
