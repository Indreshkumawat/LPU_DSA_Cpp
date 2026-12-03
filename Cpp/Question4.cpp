#include <iostream>
#include <vector>
#include <list>
using namespace std;
template<typename T>
T findMax(T arr[],int n){
    T maxi = arr[0];

    for(int i = 1;i<n;i++){
        if(arr[i] > maxi)
          maxi = arr[i];
    }

    return maxi;
}

template<typename T>

class Result{

    vector<T> marks;
    public:

    void addMarks(T m){
        if(m<0 || m > 100){
            throw invalid_argument("Invalid marks");
        }
        marks.push_back(m);
    }
    void display(){
        T sum = 0;

        list<int> passed;

        for(auto it = marks.begin();it != marks.end();it++){
            cout<<*it<<endl;

            sum += *it;

            if(*it >= 40){
                passed.push_back(*it);
            }
        }

        cout<<"Average : "<<sum/marks.size()<<endl;

        cout<<"Passed students :"<<endl;

        for(auto x : passed){
            cout<<x<<" ";
        }

    }
};
int main(){

    Result<double> r;

    r.addMarks(20);
    r.addMarks(40);
    r.addMarks(60);
    r.addMarks(10);
    r.addMarks(57);
    

    //cout<<"Hello"<<endl;

    r.display();



}