#include<iostream>
using namespace std;

class student
{
    private:
      int id;
      string name;
      int mark;

    public:
    void set(int id, string name, int mark)
    {
        this->id = id;
        this->name = name;
        this->mark = mark;
    }  

    void get()
    {
        cout<<"id = "<<id<<endl;
        cout<<"name = "<<name<<endl;
        cout<<"mark = "<<mark<<endl;
    }
};

int main()
{
    student s[3];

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

        s[i].set(id,name,mark);
    }

    for(int i=0; i<3; i++)
    {
        s[i].get();
    }

    
    

   
   


}