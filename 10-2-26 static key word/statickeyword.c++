#include<iostream>
using namespace std;

class one
{
    // static = (variable , function)

    
    public:
      static string city;
};

// scope resolution operater(::)

string one :: city = "Rajkot";

int main()
{

    one o1;
    one o2;
    cout<<o1.city<<endl;
    cout<<o2.city<<endl;

        //   OR

    cout<<one :: city;
   

}