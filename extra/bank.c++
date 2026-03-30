#include<iostream>
using namespace std;

class RBI
{
    protected:
      float interest;
};

class SBI :public RBI
{
    public:
      SBI(float interest)
      {
        this->interest  = interest;
      }

      void details1()
      {
        cout<<"SBI interest : "<<interest<<endl;
      }
      
};

class BOB :public RBI
{
    public:
      BOB(float interest)
      {
        this->interest  = interest;
      }

      void details2()
      {
        cout<<"BOB interest : "<<interest<<endl;
      }
      
};

class ICICI :public RBI
{
    public:
      ICICI(float interest)
      {
        this->interest  = interest;
      }

      void details3()
      {
        cout<<"ICICI interest : "<<interest<<endl;
      }
      
};

int main()
{
    SBI s1(5.7);
    s1.details1();

    BOB b1(9.3);
    b1.details2();

    ICICI i1(7.8);
    i1.details3();
    
}