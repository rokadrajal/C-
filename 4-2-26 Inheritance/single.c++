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


int main()
{
    A a1;
    a1.show();

    B b1;
    b1.show();
    b1.text();


}