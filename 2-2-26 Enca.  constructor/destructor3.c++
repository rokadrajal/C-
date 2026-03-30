#include<iostream>
using namespace std;

class student
{
    private:
      int id;
      string name;

    public:
      student(int id, string name)
      {
        this->id = id;
        this->name = name;

      } 
      
      void get()
      {
        cout<<"Student Id = "<<this->id<<endl;
        cout<<"Student Name = "<<this->name<<endl;
      }

      ~student ()
      {
        cout<<"clear memory";
      }
};

int main()
{
    int id;
    cout<<"Enter your id:";
    cin>>id;

    string name;
    cout<<"Enter your name:";
    cin>>name;
    
    student s1(id,name);

    s1.get();

}