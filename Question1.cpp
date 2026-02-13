#include "iostream"
#include <string>

using namespace std;

class Employee{
    public:
    static int total_employees;
    static int ID;
    int employeeID;
    string name;
    int salary;

    Employee(string name,int salary){
        this->name=name;
        this->salary=salary;
        ID++;
        this->employeeID=ID;
        total_employees+=1;

    }
    void display(){
        cout<<"Employee ID:"<<ID<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;

    }


    
};
int Employee::ID=1000;
int Employee::total_employees=0;


int main(){
    Employee e1("Kashif",1000);
    e1.display();
    Employee e2("Saleem",1600);
    e2.display();
    Employee e3("Ahmed",1400);
    e3.display();
    Employee e4("Mehmood Sahab",1200);
    e4.display();
    cout<<"Before: "<<Employee::total_employees<<endl;
    Employee e5("Abdullah",1800);
    cout<<"After: "<<Employee::total_employees<<endl;



    
    
}