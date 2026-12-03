#include <iostream>
#include<fstream>
#include <vector>
#include <list>
using namespace std;

class Employee{
    public: 
    int id;
    string name;
    double salary;

    Employee(int i = 0,string n = "",double s = 0){
        id = i;
        name = n;
        salary = s;
    }

    void input(){
        cout<<"Enter ID,name and salary :";
        cin>>id>>name>>salary;
    }
    void display(){
        cout<<id<< " "<<name<<" "<<salary<<endl;
    }

};

int main(){
    Employee e[2];

    ofstream fout("employee.txt");

    for(int i = 0;i<2;i++){
        e[i].input();

        fout<<e[i].id<<" ";
        fout<<e[i].name<<" ";
        fout<<e[i].salary<<" "<<endl;
    }

    fout.close();

    ifstream fin("employee.txt");

    int id;
    string name;
    double salary;

    double maxSalary = -1;

    string highPaid;



    while(fin>>id>>name>>salary){
        cout<<id<<" "<<name<<" "<<salary<<endl;

        if(salary > maxSalary){
            maxSalary = salary;
            highPaid = name;
        }
    }

    cout<<highPaid<<" "<<maxSalary<<endl;

    fin.close();


    Employee e1(100,"Sita",23000);

    ofstream apFile("employee.txt",ios::app);

    apFile<<e1.id<<" "<<e1.name<<" "<<e1.salary<<endl;

    apFile.close();
}