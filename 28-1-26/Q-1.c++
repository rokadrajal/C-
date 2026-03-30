#include<iostream>
using namespace std;

class employee
{
    public:
       int id;
       string name;
       int age;
       string role;
       int salary;
       string city;
       float experience;
       string companyname;

    void record()
    {
        cout<<"Employee Id : "<<id<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;
        cout<<"Role : "<<role<<endl;
        cout<<"Salary :"<<salary<<endl;
        cout<<"City: "<<city<<endl;
        cout<<"Experience(years)"<<experience<<endl;
        cout<<"Company name : "<<companyname<<endl<<endl<<endl;

    }
};

int main()
{
    employee emp1;
    emp1.id = 1;
    emp1.name = "ram";
    emp1.age = 25;
    emp1.role = "senior manager";
    emp1.salary = 800000;
    emp1.city = "London";
    emp1.experience = 8;
    emp1.companyname = "Google";

    employee emp2;
    emp2.id = 2;
    emp2.name = "krushna";
    emp2.age = 23;
    emp2.role = "manager";
    emp2.salary = 500000;
    emp2.city = "London";
    emp2.experience = 5;
    emp2.companyname = "Google";


    employee emp3;
    emp3.id = 3;
    emp3.name = "ramdev";
    emp3.age = 23;
    emp3.role = "developer";
    emp3.salary = 200000;
    emp3.city = "London";
    emp3.experience = 4;
    emp3.companyname = "Google";


    employee emp4;
    emp4.id = 4;
    emp4.name = "radha";
    emp4.age = 21;
    emp4.role = "Designer";
    emp4.salary = 150000;
    emp4.city = "London";
    emp4.experience = 3.5;
    emp4.companyname = "Google";


    employee emp5;
    emp5.id = 5;
    emp5.name = "sita";
    emp5.age = 22;
    emp5.role = "developer";
    emp5.salary = 200000;
    emp5.city = "London";
    emp5.experience = 2.8;
    emp5.companyname = "Google";

    emp1.record();
    emp2.record();
    emp3.record();
    emp4.record();
    emp5.record();


}