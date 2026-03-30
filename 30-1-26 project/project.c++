#include<iostream>
using namespace std;

class student
{
    private:
      string name;
      int rollnumber;
      float marks;

    public:
      void setdetails(string name, int rollnumber, float marks)
      {
        this->name = name;
        this->rollnumber = rollnumber;
       
        if(marks >= 0 && marks <=100)
        {
          this->marks = marks;
        }
        else
        {
          cout<<"invalid marks! (Only allow marks between 0 and 100)"<<endl<<endl;
          this->marks = 0;
        }
      } 
      
      void getdetails()
      {
        cout<<"Student Name:"<<this->name<<endl;
        cout<<"Student Rollnumber:"<<this->rollnumber<<endl;
        cout<<"Student Marks:"<<this->marks<<endl<<endl;

      }
};



int main()
{
    int size;
    cout<<"Enter array of  size:";
    cin>>size;

    student s[size];

   

    string name;
    int rollnumber;
    float marks;

    for(int i=0; i<size; i++)
    {
        cout<<"Enter details of student :"<<i+1<<endl;

        cout<<"Enter your Name:";
        cin>>name;

        cout<<"Enter your Rollnumber:";
        cin>>rollnumber;
        
        cout<<"Enter your Marks:";
        cin>>marks;
        cout<<endl;

        s[i].setdetails(name,rollnumber,marks);
    }

    cout<<"============ Students records ============"<<endl<<endl;

    for(int i=0; i<size; i++)
    {
        cout<<"----- Student"<<" "<<i+1<<" "<<"details -----"<<endl;
        s[i].getdetails();
    }
    

}