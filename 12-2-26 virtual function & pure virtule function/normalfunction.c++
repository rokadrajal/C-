#include<iostream>
using namespace std;

class normal1
{
    public:
      void one()
      {
        cout<<"normal function is running ...."<<endl;
      }
};

class normal2 : public normal1
{
    public: 
       void one()
       {
        cout<<"normal function is not running"<<endl;
       }

};

int main()
{
    normal1 n1;
    n1.one();

    normal2 n2;
    n2.one();


}