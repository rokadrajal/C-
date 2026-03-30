#include<iostream>
using namespace std;

class A
{
    public:
      void show()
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
      void date()
      {
        cout<<"date() method is running..."<<endl;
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
    a1.show();

    B b1;
    b1.text();
    b1.show();

    C c1;
    c1.date();
    c1.show();

    D d1;
    d1.display();
    d1.text();
    d1.date();
    d1.B::show();

}