#include<iostream>
using namespace std;
class Employee{
    int id;
    string name;
    public:
    Employee(int i,string n){
        id = i;
        name = n;
    }
    virtual double calculateSal(){
        return 0;
    }
    virtual void display(){
        cout<<"Id : "<<id<<"name :"<<name;
    }
};
class FullTime: public Employee{
    double bonus;
    double baseSalary;
    public:
    FullTime(int i,string name,double b,double bs):Employee(i,name){
        bonus = b;
        baseSalary = bs;
    }
    double calculateSal(){
        return baseSalary + bonus;
    }

    void display(){
        Employee::display();
        cout<<"salary : "<<calculateSal();
    }
};

class PartTime: public Employee{
    double hourlyrate;
    int hours;
    public:
    PartTime(int i,string name,double hR,int h):Employee(i,name){
       hourlyrate = hR;
       hours = h;
    }
    double calculateSal(){
        return hourlyrate*hours;
    }

    void display(){
        Employee::display();
        cout<<"salary : "<<calculateSal();
    }
};

int main(){
    Employee *e1 = new FullTime(101,"Ram",50000,5000);

    Employee *e2 = new PartTime(101,"Shyam",1000,5);

    e1->display();

    e2->display();

}