#include<iostream>
using namespace std;

class student
{
    private:
      int id;
      string name;
      string email;

    public:
      student(int id, string name, string email)
      {
        this->id = id;
        this->name = name;
        this->email = email;

      }  

    //   getter method
       void get()
       {
        cout<<"Student Id = "<<id<<endl;
        cout<<"Student Name = "<<name<<endl;
        cout<<"Student Email = "<<email<<endl;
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
  
    string email;
    cout<<"Enter your email:";
    cin>>email;

    student s1(id, name, email);

    s1.get();
    

    
   

}