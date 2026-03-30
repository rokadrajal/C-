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
    int id;
    string name;
    int mark;

    cout<<"Enter id:";
    cin>>id;

    cout<<"Enter name:";
    cin>>name;

    cout<<"Enter mark:";
    cin>>mark;


    
    student s1(id,name,mark);
    s1.get();

}