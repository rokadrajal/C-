#include<iostream>
using namespace std;

class timeconverter
{
    public:
       int totalsecond;
       int hours;
       int minutes;
       int seconds;

    void hourstosecond()
    {
        cout<<"Enter hours:";
        cin>>hours;

        cout<<"Enter minutes:";
        cin>>minutes;

        cout<<"Enter seconds:";
        cin>>seconds;
        cout<<endl;

        totalsecond = (hours * 3600) + (minutes * 60) + seconds;

        cout<<"Total seconds:"<<totalsecond<<endl;


    }

};

int main()
{
    timeconverter t1;
    t1.hourstosecond();
}