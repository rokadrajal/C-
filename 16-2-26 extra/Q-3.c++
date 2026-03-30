#include<iostream>
using namespace std;

class Vehicle
{
    protected:
      string model;
      int speed;

    public:
      void set(string model , int speed)
      {
        this->model = model;
        this->speed = speed;

      }  

      void get()
    {
        cout<<"Model : "<<model<<endl;
        cout<<"Speed : "<<speed<<endl;

    }

     virtual void displayDetails() = 0;
};

class Car : public Vehicle
{
    public:

    void setcar(int distance)
    {
       cout<<"Car Time : "<<(float)distance / speed <<"hours"<< endl;
    }

    void displayDetails()
    {
        cout<<"====== Car details ======"<<endl;
        get();
        
    }

};

class Bike : public Vehicle
{

    public:

    void setbike(int distance)
    {
       cout<<"Time Bike : "<<(float)distance / speed <<"hours"<<endl;
    }

    void displayDetails()
    {
        cout<<"====== Bike details ======"<<endl;
        get();
        
    }

    

};

int main()
{
    Car c1;
    Bike b1;

    c1.set("toyota" , 80);
     b1.set("Hero" , 60);

    c1.setcar(120);
    b1.setbike(120);

    


     Vehicle *v[2];
    v[0] = &c1;
    v[1] = &b1;

    // Polymorphism demonstration
    for(int i = 0; i < 2; i++)
    {
        v[i]->displayDetails();
    }


}