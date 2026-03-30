#include<iostream>
using namespace std;

class A
{
    public:
      void text()
      {
        cout<<"show() method is running..."<<endl;
      }
};

class B : public A
{
    public:
      void text()
      {
        cout<<" B text() method is running..."<<endl;
      }
};

class C : public A
{
    public:
      void text()
      {
        cout<<"C text() method is running..."<<endl;
      }
};

class D : public B, public C
{
    public:
      void display()
      {
        cout<<"display() method is running..."<<endl;
      }
};


int main()
{
    A a1;
    a1.text();

    B b1;
    b1.B::text();
    b1.A::text();

    C c1;
    c1.C::text();
    c1.A::text();


    D d1;
    d1.display();
    d1.B::text();
    d1.C::text();


}