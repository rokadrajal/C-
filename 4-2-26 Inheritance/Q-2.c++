#include<iostream>
using namespace std;

class P
{
    protected:
      float temperature;

    public:
      void settem(float temperature)
      {
        this->temperature = temperature;

      }  
};

class Q : public P
{
    protected:
    float fahrenheit;

    public:
      void setfahr()
      {
        float fahrenheit = (temperature * 9/5) + 32;
        cout<<"Fahrenheit : "<<fahrenheit<<" "<<"F"<<endl;
      }
      
};

class R : public Q
{

    public:
      void setkelvin()
      {
        float k = (fahrenheit - 32)*5/9+273.15;
        cout<<"Kelvin = "<<k<<" "<<"K"<<endl;
      }
};

int main()
{
    float temperature;
    
    cout<<"Enter temperature:";
    cin>>temperature;

    R r1;
    r1.settem(temperature);
    r1.setfahr();
    r1.setkelvin();

}