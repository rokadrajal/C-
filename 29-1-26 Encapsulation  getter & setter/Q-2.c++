#include<iostream>
using namespace std;

class customer
{
    private:
      int id;
      string name;
      int age;
      string city;
      int mobileno;
      int simcardvalidity;
      string brandname;

    public:
      void setrecord(int id, string name, int age,string city,int mobileno,int simcardvalidity,string brandname)
      {
        this->id = id ;
        this->name = name;
        this->age = age;
        this->city = city;
        this->mobileno = mobileno;
        this->simcardvalidity = simcardvalidity;
        this->brandname = brandname;

      }

      void getrecord()
      {
        cout<<"Customer Id :"<<this->id<<endl;
        cout<<"Customer Name :"<<this->name<<endl;
        cout<<"Customer Age :"<<this->age<<endl;
        cout<<"Customer City :"<<this->city<<endl;
        cout<<"Customer Mobile number :"<<this->mobileno<<endl;
        cout<<"Customer Simcard validity (in year) :"<<this->simcardvalidity<<endl;
        cout<<"Customer Telecom brand name:"<<this->brandname<<endl<<endl;
      }
};

int main()
{
    customer c1[5];

      int id;
      string name;
      int age;
      string city;
      int mobileno;
      int simcardvalidity;
      string brandname;

    for(int i=0; i<5; i++)
    {
        cout<<"Enter detailes of customer:"<<i+1<<endl;
        cout<<"Enter your Id :";
        cin>>id;

        cout<<"Enter your Name :";
        cin>>name;

        cout<<"Enter your Age :";
        cin>>age;

        cout<<"Enter your City :";
        cin>>city;

        cout<<"Enter your Mobile no. :";
        cin>>mobileno;

        cout<<"Enter your Simcard validity :";
        cin>>simcardvalidity;

        cout<<"Enter your Telecom brand name:";
        cin>>brandname;
        cout<<endl<<endl;

        c1[i].setrecord(id,name,age,city,mobileno,simcardvalidity,brandname);

    }

    for(int i=0; i<5; i++)
    {
        cout<<"========= Customer"<<" "<<i+1<<" "<<"details ========="<<endl;
        c1[i].getrecord();

    }


}