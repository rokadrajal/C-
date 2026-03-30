#include<iostream>
using namespace std;

class Vehicle
{
    protected:
    string brand;
    int speed;
    string fueltype;

    public:
      Vehicle(string brand, int speed , string fueltype)
      {
        this->brand = brand;
        this->speed = speed;
        this->fueltype = fueltype;

      }

      void display1()
      {
        cout<<"Brand = "<<brand<<endl;
        cout<<"Speed = "<<speed<<endl;
        cout<<"fuel Type = "<<fueltype<<endl;
      }
       
};

class Car :public Vehicle
{
    int doors;

    public:
      Car(string brand, int speed, string fueltype,int doors) : Vehicle(brand , speed , fueltype)
      {
        this->doors = doors;
      }

      void display2()
      {
        cout<<"Number of doors = "<<doors<<endl;
      }
};

class Bike :public Vehicle
{
    string hasgear;

    public:
      Bike(string Brand, int speed , string fueltype , string hasgear) : Vehicle(Brand,speed,fueltype)
      {
        this -> hasgear = hasgear;
      }

      void display3()
      {
        cout<<"HasGear = "<<hasgear<<endl;
      }
};

int main()
{
    Car c1("Toyota" , 180 , "petrol" , 4);
    Bike b1("Hero" , 120, "petrol" , "yes");

    cout<<"====== Cars details ======"<<endl;

    c1.display1();
    c1.display2();

    cout<<endl;

    cout<<"====== Bike details ======"<<endl;

    b1.display1();
    b1.display3();

}