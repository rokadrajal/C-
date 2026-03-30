#include<iostream>
using namespace std;

//1. method overloading (run time polymorphism)

class calculator
{
    public:
    void add(int a, int b)
    {
        int sum = a+b;
        cout<<"sum is = "<<sum<<endl;
    }

    void add(double a, double b)
    {
        double sum = a+b;
        cout<<"sum is = "<<sum<<endl;
    }
};

int main()
{
    calculator c1;
    c1.add(10.8,20.4);

}