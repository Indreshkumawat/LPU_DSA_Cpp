#include<iostream>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> pq ; // max heap
    priority_queue<int, vector<int>,greater<int>> ps;

     pq.push(10);
     pq.push(1);
     pq.push(20);
     pq.push(40);

    cout << pq.top()<<" ";
    cout<<endl;
    pq.pop();
    cout << pq.top()<<" ";
    cout<<endl;
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    cout<<endl;

    ps.push(10);
    ps.push(1);
    ps.push(20);
    ps.push(40);

    while(!ps.empty()){
        cout<<ps.top()<<" ";
        ps.pop();
    }
    
}