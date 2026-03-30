#include <iostream>
using namespace std;

class shap
{
public:
    virtual void calculate() = 0;
};

class circle : public shap
{
    float radius;

public:
    circle(float radius)
    {
        this->radius = radius;
    }

    void calculate()
    {
        cout << "Area of circle : " << 3.14 * radius * radius<<endl;
    }
};

class triangle : public shap
{
    float base , height;
public:
    triangle(float base, float height)
    {
        this->base = base;
        this->height = height;
    }

    void calculate()
    {
        cout<<"Area of Triangle : "<<0.5 * base * height<<endl;
    }
};

class rectangle : public shap
{
    float length , width;
public:
    rectangle(float length, float width)
    {
        this->length = length;
        this->width = width;
    }

    void calculate()
    {
        cout<<"Area of Rectangle : "<<length * width<<endl;
    }
};

int
main()
{
    circle c1(2.3);
    c1.calculate();

    triangle t1(4,7);
    t1.calculate();

    rectangle r1(12,6);
    r1.calculate();
}