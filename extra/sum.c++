#include<iostream>
using namespace std;

class A
{
    protected:
      int a;
    

    public:
      void add1(int a)
      {
        this->a = a;

      }
       
};

class B
{
    protected:
      int b;
    

    public:
      void add2(int b)
      {
        this->b = b;

      }
       
};

class C:public A, public B
{
    protected:
      int c;
    

    public:
      void add3(int c)
      {
        this->c = c;

      }
       
};

class D:public C
{
    protected:
      int d;
    

    public:
      void add4(int d)
      {
        this->d = d;

      }

      void sum()
      {
        cout<<"sum is:"<<a+b+c+d<<endl;
      }
       
};

int main()
{

    D d1;
    d1.add1(10);
    d1.add2(20);
    d1.add3(30);
    d1.add4(40);
    d1.sum();

}