#include<iostream>
using namespace std;

int main()
{
    int maggy;
    int water;
    int gas;
    int lighter;

    maggy = 2;
    water = 1;
    gas = 1;
    lighter = 0;

    try
    {
        if(maggy == 0)
        {
            throw "we dont have maggy";
        }

        if(water == 0)
        {
            throw 120;
        }

        if(gas == 0)
        {
            throw 12.3;
        }

        if(lighter == 0)
        {
            throw " hamare pas lighter nahi hai";
        }

        cout<<"hamne maggy bana li"<<endl;

    }
    catch (const char* msg1)
    {
        cout<<msg1<<endl;
    }

    catch (int msg2)
    {
        cout<<msg2<<endl;
    }

    catch (double msg3)
    {
        cout<<msg3<<endl;
    }
}