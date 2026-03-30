#include <iostream>
using namespace std;

class area
{
public:
    virtual void calculate() = 0;
};

class circle : public area
{
    float reduce;
public:
    circle(float reduce)
    {
        this->reduce = reduce;

    }
    void calculate()
    {
        cout<<"area of circle : "<<3.14 * reduce * reduce<<endl;
    }
};

class triangle : public area
{
    float base, height;
    public:
    
      triangle(float base, float height)
      {
        this->base = base;
        this->height = height;
      }
      void calculate()
      {
        cout<<"area of triangle : "<<0.5 * base * height<<endl;

      }
};

class rectangle : public area
{
    float length, width;
    public:
      rectangle(float length, float width)
      {
        this->length = length;
        this->width = width;
      }
      void calculate()
      {
        cout<<"area of rectangle : "<<length * width<<endl;

      }

};

int main()
{
    circle c1(7.3);
    c1.calculate();

    triangle t1(3.7,5.2);
    t1.calculate();

    rectangle r1(12.8,4.2);
    r1.calculate();
}