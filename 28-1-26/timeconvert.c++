#include<iostream>
using namespace std;

class timeconverter
{
    public:
       int totalsecond;
       int hours;
       int minutes;
       int seconds;

    void secondtotime()
    {
        cout<<"Enter total second:";
        cin>>totalsecond;

        hours = totalsecond / 3600;
        minutes = (totalsecond % 3600) / 60;
        seconds = totalsecond % 60;

        cout<<"HH:MM:SS =>"<<hours<<":"<<minutes<<":"<<seconds<<endl;
    }

};


int main()
{
    timeconverter t1;
    t1.secondtotime();
    
}