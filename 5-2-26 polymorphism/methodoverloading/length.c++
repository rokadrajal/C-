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

    void add(int a, int b, int c)
    {
        int sum = a+b+c;
        cout<<"sum is = "<<sum<<endl;
    }
};

int main()
{
    calculator c1;
    c1.add(3,5);
    c1.add(10,50,80);
   

}