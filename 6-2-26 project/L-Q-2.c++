#include<iostream>
using namespace std;

class base
{
    protected:
      int a;
      int b;
      int c;
      int d;
      int e;

};

class calculate : public base
{
    public:
      void calculateobj(int a, int b )
      {
        float div = (float)a/(float)b;
        cout<<"Division = "<< div <<endl;
      }  

      void calculateobj(int a, int b , int c )
      {
        int sub = a-b-c;
        cout<<"Subtraction = "<< sub <<endl;
      }  

      void calculateobj(int a, int b , int c , int d  )
      {
        int multiply = a*b*c*d;
        cout<<"Multiplication = "<< multiply <<endl;
      }  

      void calculateobj(int a, int b ,int c , int d , int e )
      {
        int add = a+b+c+d+e;
        cout<<"Addition = "<< add <<endl;
      }  
};

int main()
{
   calculate c1;
   c1.calculateobj(10,20);
   c1.calculateobj(10,20,30);
   c1.calculateobj(10,20,30,40);
   c1.calculateobj(10,20,30,40,50);

}