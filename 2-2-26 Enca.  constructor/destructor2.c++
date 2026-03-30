#include<iostream>
using namespace std;

// DESTRUCTOR

class student
{
    public:
       ~student()
      {
        cout<<"clear memory"<<endl;
      }

    //   defualt constructor
      student()
      {
        cout<<"defualt constructor is running..."<<endl;
      } 

     
};

int main()
{
    student s1;
    student s2;

}