#include<iostream>
using namespace std;

class timeconvert
{
    public:
      int totalsecond;
      int hours;
      int minutes; 
      int seconds;

    void hourstoseconds(int hours, int minutes , int seconds)
    {
        this->totalsecond = (hours * 3600) + (minutes * 60) + seconds;
        cout<<"Total second:"<<this->totalsecond;
    }  
};

int main()
{
    timeconvert t1;
    int hours;
    int minutes; 
    int seconds;

    cout<<"Enter hours:";
    cin>>hours;

    cout<<"Enter minutes:";
    cin>>minutes;

    cout<<"Enter seconds:";
    cin>>seconds;
    cout<<endl;

    t1.hourstoseconds(hours,minutes,seconds);

}