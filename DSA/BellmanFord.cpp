#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class Graph{
    int V;
    // stores edges : {source,destination , weight}
    vector<vector<int>> edges;

    public:
    Graph(int v){
        V = v;
    }
    void addEdge(int u,int v,int w){
        edges.push_back({u,v,w});
    }

    void bellman(int src){
        vector<int> dist(V,INT_MAX);

        dist[src] = 0;

        for(int i = 1;i<=V-1;i++){
            for(auto  edge : edges){
                int u = edge[0];
                int v = edge[1];
                int w = edge[2];

                if(dist[u] != INT_MAX && dist[u] + w < dist[v]){
                    dist[v] = dist[u] + w;
                }
            }
        }


        for(auto  edge : edges){
                int u = edge[0];
                int v = edge[1];
                int w = edge[2];

                if(dist[u] != INT_MAX && dist[u] + w < dist[v]){
                    cout<<"Negative weight cycle detects "<<endl;
                    return;
                }
        }

        for(int i = 0;i<V;i++){
            cout<<dist[i]<<" ";
        }
    }
};
int main(){

    Graph g(3);

    g.addEdge(0,1,2);

    g.addEdge(1,2,-1);

    g.addEdge(2,0,2);

    g.bellman(0);

}