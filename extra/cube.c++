#include<iostream>
using namespace std;

class X
{
    protected:
      int a;
      int b;
      int c;
    
};

class Y : public X
{
    public:
      void set(int a, int b , int c)
      {
        this->a = a;
        this->b= b;
        this->c = c;
      }

      void cube()
      {
        int sum = (a*a*a) + (b*b*b) + (c*c*c);
        cout<<"sum is = "<<sum<<endl;

      }
};

int main()
{
    Y y1;
    y1.set(1,2,3);
    y1.cube();

}