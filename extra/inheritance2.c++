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

class C : public B
{
    public:
      void three()
      {
        cout<<"three() method is running..."<<endl;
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
    c1.two();
    c1.one();

}