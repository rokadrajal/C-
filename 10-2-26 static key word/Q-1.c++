#include<iostream>
using namespace std;

class Admin
{
    private:
        string companyname;
        int totalrevenue;
      
    protected:

      int msalary;
      int esalary;
      int totalstaff;
     
    public:
        bool canterminate;

        Admin(string companyname, int msalary , int esalary , int totalstaff , float totalrevenue , bool canterminate)
        {
            this->companyname = companyname;
            this->msalary = msalary;
            this->esalary = esalary;
            this->totalstaff = totalstaff;
            this->totalrevenue = totalrevenue;
            this->canterminate = canterminate;
        }

        void myaccess1()
        {
            cout<<"Company Name = "<<companyname<<endl;
            cout<<"Manager Salary = "<<msalary<<endl;
            cout<<"Employee Salary = "<<esalary<<endl;
            cout<<"Total Staff = "<<totalstaff<<endl;
            cout<<"Total Annual Revenue = "<<totalrevenue<<endl;
            cout<<"Can Terminate = "<<canterminate<<endl;
        }
        
};

class Manager :public Admin
{
    public:
      Manager(string companyname, int msalary , int esalary , int totalstaff , int totalrevenue , bool canterminate): Admin(companyname,msalary,esalary,totalstaff,totalrevenue,canterminate)
      {

      }

      void myaccess2()
      {
        cout<<"====== Manager Access ======"<<endl;
        cout<<"Manager Salary : "<<msalary<<endl;
        cout<<"Employee Salary : "<<esalary<<endl;
        cout<<"Total Staff : "<<totalstaff<<endl;
        cout<<"Can Terminate : "<<canterminate<<endl;
      } 
};

class Employee : public Manager
{
    public:
      Employee(string companyname, int msalary , int esalary , int totalstaff , int totalrevenue , bool canterminate): Manager(companyname,msalary,esalary,totalstaff,totalrevenue,canterminate)
      {

      }

    void myaccess3()
    {
        cout<<"====== Employee Access ======"<<endl;
        cout<<"Employee Salary : "<<esalary<<endl;
        cout<<"Total Staff : "<<totalstaff<<endl;

    }  

};

int main()
{
    Manager m1("Ram" , 120000 , 80000 , 100 , 500000 , true );
    Employee e1("Ram" , 120000 , 80000 , 100 , 500000 , true);

    m1.myaccess1();
    m1.myaccess2();
    e1.myaccess3();

}