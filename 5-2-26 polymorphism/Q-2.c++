#include<iostream>
using namespace std;

class number1
{
    protected:
      int a;

    public:
      void add1(int a)
      {
        this->a = a;

      }

};

class number2
{
    protected:
      int b;

    public:
      void add2(int b)
      {
        this->b = b;

      }
   

};
class number3 : public number1,public number2
{
    protected:
      int c;

    public:
      void add3(int c)
      {
        this->c = c;

      }

};

class number4 : public number3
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
        cout<<"sum is = "<<a+b+c+d;

      }

      

};

int main()
{

  number4 n4;
  n4.add1(10);
  n4.add2(20);
  n4.add3(30);
  n4.add4(40);
  n4.sum();

}