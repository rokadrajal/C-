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
      Car(string brand , int speed , string fuelType , int doors): Vehicle(brand,speed,fuelType)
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
    string hasgear;

    public:
      Bike(string brand , int speed , string fuelType , string hasgear) : Vehicle(brand,speed,fuelType)
      {
        this-> hasgear = hasgear;

      }

      void display3()
      {
        cout<<"HasGear = "<<hasgear<<endl;
      }

};

int main()
{
    Car c1("Toyota" , 180 , "petrol" , 4);
    Car c2("Kia" , 180 , "petrol" , 4);

    Bike b1("Honda" , 120 , "petrol" , "Yes" );
    Bike b2("Suzuki" , 130 , "petrol" , "Yes" );


    cout<<"======= Cars details ======="<<endl;
    c1.display1();
    c1.display2();

    cout<<endl;

    c2.display1();
    c2.display2();

    cout<<endl;

    cout<<"======= Bikes details ======="<<endl;
    b1.display1();
    b1.display3();

    cout<<endl;

    b2.display1();
    b2.display3();
}