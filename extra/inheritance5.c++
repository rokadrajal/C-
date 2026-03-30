#include<iostream>
using namespace std;

class A
{
    public:
      void one()
      {
        cout<<"one() method is running..."<<endl;
      }
};

class B : public A
{
    public:
      void two()
      {
        cout<<"two() method is running..."<<endl;
      }
};

class C : public A
{
    public:
      void three()
      {
        cout<<"three() method is running..."<<endl;
      }
};

class D : public B, public C
{
    public:
      void four()
      {
        cout<<"four() method is running..."<<endl;
      }
};


int main()
{
    A a1;
    a1.one();

    B b1;
    b1.two();
    b1.one();

    C c1;
    c1.three();
    c1.one();

    D d1;
    d1.four();
    d1.two();
    d1.three();
    d1.B::one();


}