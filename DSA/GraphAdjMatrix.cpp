#include<iostream>
#include<vector>
using namespace std;

class Graph{
    int V;
    vector<vector<int>> adj;
    public:
    Graph(int v){
        V = v;
        adj.resize(V, vector<int>(V,0));

    }   
    void addEdge(int u,int v){
        adj[u][v] = 1;
        adj[v][u] = 1;
    }
    void display(){
        for(int i = 0;i<V;i++){
            for(int j = 0;j<V;j++){
                cout<<adj[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){

    Graph g(6);

    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(4,5);
    g.addEdge(1,5);
    g.addEdge(2,4);
    g.addEdge(0,4);

    g.display();


}