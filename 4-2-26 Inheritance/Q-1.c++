#include<iostream>
using namespace std;

class X
{
    public:
      int a;
      int b;
      int c;

};

class Y : public X
{
  public:
    void set()
    {
      cout<<"Enter three number:";
      cin>>a>>b>>c;
    }

    // void set(int a ,int b, int c)
    // {
    //   this->a = a;
    //   this->b = b;
    //   this->c = c;
      
    // }

    void get()
    {
      int sum = (a*a*a) + (b*b*b) + (c*c*c);
      cout<<"The sum is :"<<sum<<endl;
    }
};

int main()
{
    Y y1;
    y1.set();
    y1.get();


    // int a;
    // int b;
    // int c;

    // cout<<"Enter the value of a:";
    // cin>>a;

    // cout<<"Enter the value of b:";
    // cin>>b;

    // cout<<"Enter the value of c:";
    // cin>>c;
    // cout<<endl;

    // Y y1;
    // y1.set(a,b,c);
    // y1.get();

   


    

}