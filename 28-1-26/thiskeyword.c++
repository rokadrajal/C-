#include<iostream>
using namespace std;

class test
{
    public:
      int a = 100;

      void one(int a)
      {
        cout<<a<<endl;
        cout<<this->a<<endl;
      }
};

int main()
{
    test t1;
    test t2;


    t1.one(1);
    t2.one(2);

}