#include<iostream>
using namespace std;


class A
{
    public:

    virtual void drive() = 0;
    virtual void flying() = 0;

    void display()
    {
        cout<<"display method is running..."<<endl;
    }
};

class B : public A
{
    public:
      void drive()
      {
        cout<<"i know how to drive car"<<endl;
      }

      void flying()
      {
        cout<<"i know how to fly airoplane"<<endl;
      }

};

class C : public A
{
    public:
      void drive()
      {
        cout<<"i know how to drive car"<<endl;
      }

      void flying()
      {
        cout<<"i know how to fly airoplane"<<endl;
      }

};


int main()
{

    B b1;
    b1.display();
    b1.drive();
    b1.flying();

    C c1;
    c1.display();
    c1.drive();
    c1.flying();

    return 0;
    
}