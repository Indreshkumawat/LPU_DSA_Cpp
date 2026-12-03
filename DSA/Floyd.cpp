#include<iostream>
#include <queue>
#include<vector>
#include<list>
#include<climits>

using namespace std;
const int INF = 1e9; // 1000000000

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
    }
    void Floyd(){
        vector<vector<int>> dist(V,vector<int>(V,INF));
        for(int i = 0; i<V;i++){
            dist[i][i] = 0;
        }
        for(int u = 0; u<V;u++){
            for(auto edge: adj[u]){
                int v = edge.first;
                int w = edge.second;
                dist[u][v] = w;
            }
        }
        for(int k = 0; k<V;k++){
            for(int i= 0 ;i<V;i++){
                for(int j = 0; j<V;j++){
                    if(dist[i][k]!= INF && dist[k][j] != INF){
                        dist[i][j] = min(dist[i][j],dist[i][k]+dist[k][j]);
                    }
                }
            }
        }
        for(int i = 0;i<V;i++){
            if(dist[i][i] < 0){
                cout << "cycle break: Negative cycle exits!!"<< endl;
                return;
            }
        }
        for(int i = 0; i<V;i++){
            for(int j = 0;j<V;j++){
                if(dist[i][j] == INF){
                    cout << "INF "<<" ";

                }
                else{
                    cout << dist[i][j]<<" ";
                }
            }
            cout << endl;
        }
    }

    
};
int main(){
    // Graph g(4);

    // g.addEdge(0,1,3);
    // g.addEdge(0,3,7);
    // g.addEdge(1,0,8);
    // g.addEdge(3,0,2);
    // g.addEdge(2,3,1);
    // g.addEdge(1,2,2);
    // g.addEdge(2,0,5);

    Graph g(3);
    g.addEdge(0,1,-2);
    g.addEdge(1,2,-6);
    g.addEdge(2,0,3);

    g.Floyd();





}
