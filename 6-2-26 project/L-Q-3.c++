#include<iostream>
using namespace std;

class Cricket
{
    public:
      void gettotalovers()
      {
        cout<<"Total over in a match"<<endl;
      }
};

class T20match : public Cricket
{
     public:
      void gettotalovers()
      {
        cout<<"Total over in a T20 match = 20"<<endl;
      }
};

class Testmatch : public Cricket
{
     public:
      void gettotalovers()
      {
        cout<<"Total over in a Test match = 380 "<<endl;
      }
};

int main()
{
    T20match t1;
    t1.gettotalovers();

    Testmatch t2;
    t2.gettotalovers();

}