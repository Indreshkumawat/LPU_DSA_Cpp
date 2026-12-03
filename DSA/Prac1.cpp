#include<iostream>
#include<vector>
#include<list>
using namespace std;

// int factorial(int n){
//     if(n<=1){
//         return 1;
//     }
//     return n * factorial(n-1);
// }
// int sum(int n){
//     if(n == 0){
//         return 0;
//     }
//     return (n%10) + sum(n/10);

    
// }
// int power(int n, int p = 2){
//     int res;
//     for(int i = 0;i<p;i++){
//         res *= n;
//     }
//     return res;
// }
// int calculate(int n,int m){
//     if(m == 1)
//     return n*n;

// }
// int calculate(int n){
//      return n*n*n;
// }
// inline void ab(int n){
//     if(n %2 == 0){
//         cout << "even";
//     }
//     else{
//         cout << "odd";
//     }
// } 
template <typename T>
T findMax(T arr[], int n){
    T maxi = arr[0];
    for(int i = 0; i<n;i++){
        if(arr[i]>maxi){
            maxi = arr[i];
        }
    }
    return maxi;
}
template <typename T>
class result{
    vector <T> marks;
    public:
    void add( T m){
        if(m<0 || m>100){
            throw invalid_argument;
        }
        marks.push_back(m);
    }

};
// vector <int> v1;

int main(){
    // cout << sum(1234);
    // int n;
    // cin>>n;
    // for(int i = 0; i<n;i++){
    //     v1.push_back(i);
    // }
    result<double> r;
    r.add(20);
    r.add(100);
    r.add(10);

}