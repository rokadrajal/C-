#include<iostream>
using namespace std;

class RBI
{
    protected:
      float interest;
};

class SBI : public RBI
{
    public:
      void getROI()
      {
        interest = 5.7;
        cout<<"SBI rate of interest = "<<interest<<endl;
      }
};

class BOB : public RBI
{
    public:
      void getROI()
      {
        interest = 4.9;
        cout<<"BOB rate of interest = "<<interest<<endl;
      }
};

class ICICI : public RBI
{
    public:
      void getROI()
      {
        interest = 8.3;
        cout<<"ICICI rate of interest = "<<interest<<endl;
      }
};

int main()
{
   SBI s1;
   s1.getROI();

   BOB b1;
   b1.getROI();

   ICICI i1;
   i1.getROI();
}