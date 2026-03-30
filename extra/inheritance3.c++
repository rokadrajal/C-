#include<iostream>
using namespace std;

class A
{
    public:
      void show()
      {
        cout<<"A show() method is running..."<<endl;
      }
};

class B
{
    public:
      void show()
      {
        cout<<"B show() method is running..."<<endl;
      }
};

class C : public A , public B
{
    public:
      void three()
      {
        cout<<"three() method is running..."<<endl;
      }
};


int main()
{
    
    C c1;
    c1.three();
    c1.A::show();
    c1.B::show();

}