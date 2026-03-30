#include<iostream>
using namespace std;

//1. method overloading (run time polymorphism)

class calculator
{
    public:
    void add(int a, double b)
    {
        // int sum = a+b;
        // cout<<"sum is = "<<sum<<endl;

        float sum = a+b;
        cout<<"sum is = "<<sum<<endl;
    }

    void add(double a, int b)
    {
        double sum = a+b;
        cout<<"sum is = "<<sum<<endl;

        // int sum = a+b;
        // cout<<"sum is = "<<sum<<endl;
    }
};

int main()
{
    calculator c1;
    c1.add(3.9,5);
   

}