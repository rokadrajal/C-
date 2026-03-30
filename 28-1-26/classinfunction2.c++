#include<iostream>
using namespace std;

class test
{
    public:
      int a = 100;

      void one(int b)
      {
        cout<<a<<endl;
        cout<<b<<endl;
      }
};

int main()
{
    test t1;
    test t2;


    t1.one(10);
    t2.one(20);

}