#include<iostream>
using namespace std;

class BankAccount
{
    protected:
        string accountholdername;
        int accountnumber;
        int balance;
    
    public:
      BankAccount(string accountholdername,int accountnumber, int balance)
      {
        this->accountholdername = accountholdername;
        this->accountnumber = accountnumber;
        this->balance = balance;

      }    

      void getdisplay1()
      {
        cout<<"Account Holder Name:"<<accountholdername<<endl;
        cout<<"Account Number:"<<accountnumber<<endl;
        cout<<"Balance : "<<balance<<endl;
      }
};

class SavingsAccount : public BankAccount
{
    private:
      float interestrate;

    public:
      SavingsAccount(string accountholdername,int accountnumber, int balance,float interestrate) : BankAccount(accountholdername , accountnumber , balance)
      {
        this->interestrate = interestrate;
      }  

      void getdisplay2()
      {
        cout<<"Interest Rate : "<<interestrate<<" % "<<endl;
      }

};

class CurrentAccount : public BankAccount
{
    private:
      int overdraftlimit;

    public:
      CurrentAccount(string accountholdername,int accountnumber, int balance,int overdraftlimit) :BankAccount(accountholdername , accountnumber , balance) 
      {
        this->overdraftlimit = overdraftlimit;

      }  

      void getdisplay3()
      {
        cout<<"Over Draft Limit : "<<overdraftlimit<<endl;
      }
};

int main()
{
    cout<<"====== Saving Account details ======"<<endl;
    SavingsAccount s1("ram" , 107 , 100000 , 12.5);
    s1.getdisplay1();
    s1.getdisplay2();

    cout<<endl;
 
    cout<<"====== Current Account details ======"<<endl;
    CurrentAccount c1("sita" , 110 , 120000 , 10000);
    c1.getdisplay1();
    c1.getdisplay3();


}