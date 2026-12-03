#include<iostream>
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
    void display(){
        for(int i = 0;i<V;i++){
            cout<<i<<"-> ";
            for(int j : adj[i]){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }
    void dfs(int src,vector<bool> &visited){

        visited[src] = true;

        cout<<src<<" ";

        for(int neighbour : adj[src]){
            if(!visited[neighbour]){
                dfs(neighbour,visited);
            }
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

    vector<bool> visited(6,false);


    g.dfs(0,visited);


}

// class Student{
//     int rollno;
//     string name;
//     int marks[3];
//     static int count;
//     public:
//     Student(int r = 0,string n = "No name",int m1 = 0,int m2 = 0,int m3 = 0){
//         rollno = r;
//         name = n;
//         marks[0]= m1;
//         marks[1] = m2;
//         marks[2] = m3;
//         count++;
//     }
//     int total(){
//         int sum = marks[0]+marks[1]+marks[2];
//         return sum; 
//     }
//     float percentage(){
//         int perc = ((marks[0]+marks[1]+marks[2])/300)*100;
//         return perc;
//     }
//     void display(){
//         cout << name<<" "<<rollno <<endl;
//         cout << total() + percentage();
//     }
//     static void showcount(){
//         cout << "Total count "<< count<< endl;
//     }
//     friend void compare(Student s1, Student s2){
//     }
//     void updateM(double &m){
//         marks+5;
//     }
// };
// int Student::count = 0;
// void compare(Student s1, Student s2){
//     if (s1.total()>s2.total()){
//         cout << s1.total();
//     }
//     else{
//         cout << s2.total();
//     }
// }
// int main(){
//     Student s1(12,"Arnav",50,50,50);
//     Student s2(23,"LOL",30,70,30);
//     compare(s1,s2);
//     s1.percentage();
//     s1.display();


// }

// class Bank{
//     int an;
//     string ah;
//     float bal;
//     int num;
//     Bank(int a = 0,string b = "null", int c = 0.0, int n){
//         an = a;
//         ah = b;
//         bal = c;
//         num = n;
        
//     }
//     double dep(int a){
//         bal+= a;
//     }
//     double with(int b){
//         bal -=b;
//     }


// }