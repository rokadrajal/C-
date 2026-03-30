#include<iostream>
using namespace std;

class students
{
    private:
       int id;
       string name;
       int age;
       string cource;
       string city;
       string email;
       string collage;

    public:
      void setrecord(int id, string name, int age, string cource, string city, string email, string collage)
      {
        this->id = id;
        this->name = name;
        this->age = age;
        this->cource = cource;
        this->city = city;
        this->email = email;
        this->collage = collage;

      }

      void getrecord()
      {
        cout<<"Student Id = "<<this->id<<endl;
        cout<<"Student Name = "<<this->name<<endl;
        cout<<"Student Age = "<<this->age<<endl;
        cout<<"Student Cource = "<<this->cource<<endl;
        cout<<"Student City = "<<this->city<<endl;
        cout<<"Student Email = "<<this->email<<endl;
        cout<<"Student Collage = "<<this->collage<<endl<<endl;
      }
         


};


int main()
{
    students s[5];

    int id;
    string name;
    int age;
    string cource;
    string city;
    string email;
    string collage;

    for(int i=0; i<5; i++)
    {

        cout<<"Enter details of student:"<<i+1<<endl;
        cout<<"Enter your Id:";
        cin>>id;

        cout<<"Enter your Name:";
        cin>>name;

        cout<<"Enter your Age:";
        cin>>age;

        cout<<"Enter your Cource:";
        cin>>cource;

        cout<<"Enter your City:";
        cin>>city;

        cout<<"Enter your Email:";
        cin>>email;

        cout<<"Enter your Collage:";
        cin>>collage;
        cout<<endl<<endl<<endl; 

        s[i].setrecord(id,name,age,cource,city,email,collage);
    }

    cout<<endl<<endl<<"=============== Students record ==============="<<endl<<endl;

    for(int i=0; i<5; i++)
    {
        cout<<"--- Student"<<" "<<i+1<<" "<<"Details ---"<<endl;
        s[i].getrecord();
    }



    
    

}