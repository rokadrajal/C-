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
        cout<<"text() method is running..."<<endl;
      }
};

class C : public B
{
    public:
      void date()
      {
        cout<<"date() method is running..."<<endl;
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
    c1.text();
    c1.show();


}