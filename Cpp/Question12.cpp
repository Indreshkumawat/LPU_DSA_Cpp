#include<iostream>
using namespace std;
class Person{
    protected:
    string name;
    int age;
    public:
    Person(string n ="",int a = 0){
        name = n;
        age = a;
        cout<<"Person constructor"<<endl;
    }
    void displayPerson(){
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
    }

};

class Teacher : virtual public Person{
    protected:
    double salary;
    public:
    Teacher(double s = 0){
        salary = s;
        cout<<"Teacher cons "<<endl;
    }

    void displaySalary(){
        cout<<"salary : "<<salary<<endl;
    }

};
class Researcher : virtual public Person{
    protected:
    string researchArea;
    public:
    Researcher(string r = ""){
        researchArea = r;
        cout<<"Researcher cons "<<endl;
    }

    void displayResearchArea(){
        cout<<"Area of Resesarch : "<<researchArea<<endl;
    }
};
class Professor : public Researcher,public Teacher{
    public:
    Professor(string n,int a,double s,string r):Person(n,a),Teacher(s),Researcher(r){
        cout<<"Professor cons "<<endl;
    }
    void display(){
        displayPerson();
        displaySalary();
        displayResearchArea();
    }

};
int main(){

    Professor p("Indresh",20,10000,"AI");

    cout<<"Details: "<<endl;

    p.display();
    
}
