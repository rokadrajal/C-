#include<iostream>
using namespace std;

class timeconvert
{
    public:
      int totalsecond;
      int hours;
      int minutes;
      int seconds;

    void secondstohours(int totalsecond)
    {
        hours = totalsecond/3600;
        minutes = (totalsecond % 3600) / 60;
        seconds = totalsecond % 60;

        cout<<"HH:MM:SS =>"<<hours<<":"<<minutes<<":"<<seconds<<endl;


    }
};

int main()
{
    timeconvert t1;
    int totalsecond;

    cout<<"Enter total second:";
    cin>>totalsecond;

    t1.secondstohours(totalsecond);

}