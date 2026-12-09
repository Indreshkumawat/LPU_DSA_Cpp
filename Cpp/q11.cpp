#include<iostream>
using namespace std;
class Complex{
    public:
    int real;
    int imag;
    Complex(int r = 0,int i = 0){
        real = r;
        imag = i;
    }

    Complex operator +(Complex c){  //Complex c2
         Complex ans;
        ans.real = real + c.real;
        ans.imag = imag + c.imag;

        return ans;
    }
    Complex operator -(Complex c){
         Complex ans;
        ans.real = real - c.real;
        ans.imag = imag - c.imag;

        return ans;
    }
    Complex operator *(Complex c){
        Complex ans;
        ans.real = real*c.real - imag*c.imag;
        ans.imag = real*c.imag + imag*c.real;

        return ans;
    }
    Complex operator -(){
        Complex ans;
        ans.real = -real;
        ans.imag = -imag;
        return ans;

    }

    void display(){
        cout << real <<"+"<< imag <<"i"<<endl;
    }
    
};


int main(){
    Complex c1(3,4);
    Complex c2(5,8);

    // Complex c3 = c1.add(c2);

    Complex c3 = c1 + c2;  // c1.operator+(c2);
    Complex c4 = c1 * c2;
    Complex c5 = c1 - c2;

    Complex c6 = -c1;

    cout<<"Add : "<<endl;
    c3.display();

    cout<<"sub : "<<endl;
    c5.display();

    cout<<"multiply : "<<endl;
    c4.display();

    cout<<"negate : "<<endl;
    c6.display();


}