#include<iostream>
using namespace std;

// error two types error
// 1. user did error
// 2. exception error

int main()
{
    int mango = 13;
    int people = 3;

    try
    {
        if(people == 0)
        {
            throw "we can't divide by zero";
        }
        cout<<"this is the possible "<<mango / people<<endl;
    }

    catch(const char* print)
    {
        cout<<print<<endl;
    }

    try
    {
        if(people == 0)
        {
            throw 204;
        }
        cout<<"this is the possible "<<mango / people<<endl;
    }

    catch(int print)
    {
        cout<<print<<endl;
    }

}