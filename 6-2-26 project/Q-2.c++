#include<iostream>
using namespace std;

class Vehicle
{
    protected:
      string brand;
      int speed;
      string fuelType;

    public:
      Vehicle(string brand, int speed, string fuelType)
      {
        this-> brand = brand;
        this-> speed = speed;
        this-> fuelType = fuelType;

      }  

      void display1()
      {
        cout<<"Brand = "<<brand<<endl;
        cout<<"Speed = "<<speed <<"km/h"<<endl;
        cout<<"Fuel Type = "<<fuelType<<endl;
      }

};

class Car :public Vehicle
{
    int doors;

    public:
      Car(string brand , int speed , string fuelType , int doors) : Vehicle(brand,speed,fuelType)
      {
        this->doors = doors;
      }

      void display2()
      {
        cout<<"Number of Doors = "<<doors<<endl;
      }
      

};

class Bike : public Vehicle
{
    bool hasgear;

    public:
      Bike(string brand , int speed , string fuelType , bool hasgear) : Vehicle(brand,speed,fuelType)
      {
        this-> hasgear = hasgear;
      }

      void display3()
      {
        cout<<"HasGear = "<<(hasgear ? "True" : "False")<<endl;
      }

};

int main()
{
      string brand;
      int speed;
      string fuelType;
      int doors;
      bool hasgear;

      cout<<"Enter car brand name:";
      cin>>brand;

      cout<<"Enter car speed:";
      cin>>speed;

      cout<<"Enter car fuel type:";
      cin>>fuelType;

      cout<<"Enter car doors:";
      cin>>doors;

      cout<<"Enter bike brand name:";
      cin>>brand;

      cout<<"Enter bike speed:";
      cin>>speed;

      cout<<"Enter bike fuel type:";
      cin>>fuelType;

      cout<<"Enter bike hasgear:";
      cin>>hasgear;

    Car c1(brand , speed , fuelType , doors);
    Bike b1(brand , speed , fuelType , hasgear);


    cout<<"======= Cars details ======="<<endl;
    c1.display1();
    c1.display2();

    cout<<endl;

    cout<<"======= Bikes details ======="<<endl;
    b1.display1();
    b1.display3();
}