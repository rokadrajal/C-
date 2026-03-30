#include<iostream>
using namespace std;

class student
{
    private:
      int id;
      string name;
      int mark;

    public:
      void one()
      {
       cout<<"students details"<<endl;
      } 
};

int main()
{
    student s[5];
    s[0].one();
    s[1].one();
    s[2].one();
    s[3].one();
    s[4].one();




}