#include<iostream>
using namespace std;

// 2.parameterized constructor(value set)

class student
{
    private:
      int id;
      string name;
      string subject;

    public:
      student(int id, string name, string subject)
      {
        this->id = id;
        this->name = name;
        this->subject = subject;

      } 
      
    //   getter method

       void get()
       {
          cout<<"Id = "<<this->id<<endl;
          cout<<"Name = "<<this->name<<endl;
          cout<<"Subject = "<<this->subject<<endl;
       }
};

int main()
{
    student s1(1, "ram" , "c++");
    student s2(2, "sita" , "dsa");
    s1.get();
    s2.get();

}