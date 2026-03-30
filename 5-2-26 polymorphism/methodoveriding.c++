#include<iostream>
using namespace std;

// 2.methodoveriding (compile time polymorphism)

class calculator1
{
    public:
      void add(int a, int b, double c)
      {
        float sum = a+b+c;
        cout<<"sum is:"<<sum<<endl;

      }
};

class calculator2
{
    public:
      void add(int a, double b, int c)
      {
        int sum = a+b+c;
        cout<<"sum is:"<<sum<<endl;

      }
};

int main()
{
    calculator1 c1;
    c1.add(10,20,33.8);

    calculator2 c2;
    c2.add(3,5.9,67);

}