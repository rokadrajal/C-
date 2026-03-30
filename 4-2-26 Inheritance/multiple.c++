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

class B
{
    public:
      void text()
      {
        cout<<"text() method is running..."<<endl;
      }
};

class C : public A, public B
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

    C c1;
    c1.date();
    c1.text();
    c1.show();


}