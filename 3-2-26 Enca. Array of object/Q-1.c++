#include<iostream>
using namespace std;

class students
{
    private:
      string name;
      int rollnumber;
      float gpa;

    public:
      students(string name, int rollnumber, float gpa)
      {
        this->name = name;
        this->rollnumber = rollnumber;
        this->gpa = gpa;
      }  

      void get()
      {
        cout<<"student name: "<<this->name<<endl;
        cout<<"student roll number: "<<this->rollnumber<<endl;
        cout<<"student gpa: "<<this->gpa<<endl;
      }
};

int main()
{
    string name;
    int rollnumber;
    float gpa;

    cout<<"Enter your name:";
    cin>>name;

    cout<<"Enter your roll number:";
    cin>>rollnumber;

    cout<<"Enter your gpa:";
    cin>>gpa;


    students s1(name,rollnumber,gpa);
    s1.get();
    

}