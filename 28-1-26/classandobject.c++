#include<iostream>
using namespace std;

// CLASS
class student
{
    public:
    
       int rollno;
       string name;
       int age;
       float percentage;

};

int main()
{
    // OBJECT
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

    cout<<s1.rollno<<endl;
    cout<<s1.name<<endl;
    cout<<s1.age<<endl;
    cout<<s1.percentage<<endl;


    cout<<s2.rollno<<endl;
    cout<<s2.name<<endl;
    cout<<s2.age<<endl;
    cout<<s2.percentage<<endl;


}