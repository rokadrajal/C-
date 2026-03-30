#include<iostream>
using namespace std;

class student
{
     public:
    
       int rollno;
       string name;
       int age;
       float percentage;

    // function
       void one()
       {
        cout<<rollno<<endl;
        cout<<name<<endl;
        cout<<age<<endl;
        cout<<percentage<<endl;
       }
};

int main()
{
    student s1;
    s1.rollno = 1;
    s1.name = "Radha";
    s1.age = 23;
    s1.percentage = 98.67;


    student s2;
    s2.rollno = 2;
    s2.name = "krishna";
    s2.age = 21;
    s2.percentage = 98.87;


    // function call
    s1.one();
    s2.one();

}