#include<iostream>
using namespace std;

class car
{
    public:
       int id;
       string companyname;
       string color;
       string model;
       int releaseyear;

    void record()
    {
        cout<<"Car Id : "<<id<<endl;
        cout<<"Company Name : "<<companyname<<endl;
        cout<<"Color : "<<color<<endl;
        cout<<"Model : "<<model<<endl;
        cout<<"Release Year : "<<releaseyear<<endl<<endl<<endl;
    }
};

int main()
{
    car c1;
    c1.id = 1;
    c1.companyname = "Toyota";
    c1.color = "Black";
    c1.model = "Corolla";
    c1.releaseyear = 2022;


    car c2;
    c2.id = 2;
    c2.companyname = "Land Rover";
    c2.color = "Black";
    c2.model = "Range Rover";
    c2.releaseyear = 1970;


    car c3;
    c3.id = 3;
    c3.companyname = "Mahindra";
    c3.color = "Black";
    c3.model = "Scorpio";
    c3.releaseyear = 2022;


    car c4;
    c4.id = 4;
    c4.companyname = "Tata";
    c4.color = "White";
    c4.model = "Harrier";
    c4.releaseyear = 2019;

    c1.record();
    c2.record();
    c3.record();
    c4.record();

}