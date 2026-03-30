#include<iostream>
using namespace std;

class student
{
    private:
      int id;
      string name;
      int mark;

    public:
      student(int id,string name, int mark)
      {
        this->id = id;
        this->name = name;
        this->mark = mark;
        
      }  

      void get()
      {
        cout<<"id = "<<this->id<<endl;
        cout<<"name = "<<this->name<<endl;
        cout<<"mark = "<<this->mark<<endl;
      }
};


int main()
{

    student* students[3];
      int id;
      string name;
      int mark;

    for(int i=0; i<3; i++)
    {
        cout<<"Enter id:";
        cin>>id;

        cout<<"Enter name:";
        cin>>name;

        cout<<"Enter mark:";
        cin>>mark;

        students[i]= new student(id,name,mark);
    }

    for(int i=0; i<3; i++)
    {
        students[i]->get();
    }
}