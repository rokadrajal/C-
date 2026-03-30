#include<iostream>
using namespace std;

// 1.DATA ABSTRACTION
// data modifiers {private, public, protected}

// private -> access only in main class
// public -> access everywhere
// protected -> access only in main class and child class

class show
{
    private:
      int salary;

    public:
      string name;
      
    protected:
      int empid;

    public:  
      
    void one(int salary, int empid)
    {
        this-> salary = salary;
        this-> empid = empid;

        cout<<"salary = "<<this->salary<<endl;
        cout<<"name = "<<name<<endl;
        cout<<"empid = "<<this->empid<<endl;
    } 
   

};

class employee : public show
{
   public:
    void two()
    {
        cout<<empid;
    }
    
};



int main()
{
    show c1;
    cin>>c1.name;
    c1.one(30000,1);

    employee e1;
    e1.two();

}