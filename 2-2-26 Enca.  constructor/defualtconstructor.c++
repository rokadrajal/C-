#include<iostream>
using namespace std;

//CONSTRUCTOR

// 1.defualt constructor(name same class name)

class student
{
    private:
      int id;
      string name;
      string subject;

    public:
      student()
      {
        cout<<"defualt constructor is running..."<<endl;
        for(int i=0; i<=10; i++)
        {
            cout<<i<<endl;
        }
      }
      
         
};

int main()
{
    student s1;
    student s2;

}