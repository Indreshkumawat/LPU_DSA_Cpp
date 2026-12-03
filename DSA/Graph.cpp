#include<iostream>
#include<vector>
using namespace std;

class graph{
    int v;
    vector<vector<int>> adj;
    public:
    graph(int vertices){
        v = vertices;
        adj.resize(v, vector<int>(v,0));
    }

    void addEdge(int u, int v){
        adj[u][v] = 1;
        adj[v][u] = 1;
    }
    void display(){
        for(int i =0;i<v;i++){
            for(int j=0;j<v;j++){
                cout<<adj[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};

int main(){
    graph g(6);
    g.addEdge(0,1);
    g.addEdge(0,4);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(3,5);
    g.addEdge(4,5);
    g.addEdge(2,5);
    g.addEdge(1,4);
    g.display();
}