#include<iostream>
using namespace std;

// DESTRUCTOR

class student
{
    public:
      student()
      {
        cout<<"defualt constructor is running..."<<endl;
      } 

      ~student()
      {
        cout<<"clear memory"<<endl;
      }
};

int main()
{
    student s1;
    student s2;

}