#include<iostream>
using namespace std;

class BankAccount
{
    private:
      int accountnumbar;
      int balance;
      string ownername;

    public:
      BankAccount(int accountnumbar, int balance, string ownername)
      {
        this->accountnumbar = accountnumbar;
        this->balance = balance;
        this->ownername = ownername;

      }  

      void credit(int amount)
      {
        balance = balance + amount;
      }


      void debit(int amount)
      {
        if(amount <= balance)
        {
            balance = balance - amount;
        }
        else
        {
          cout<<"Insufficient Balance"<<endl;
        }
        
      }

      void get()
      {
        cout<<"Account Number : "<<accountnumbar<<endl;
        cout<<"Balance : "<<balance<<endl;
        cout<<"Ownername : "<<ownername<<endl;
      }

};

int main()
{
    int accountnumbar;
    int balance;
    string ownername;

    cout<<"Enter your Account Number : ";
    cin>>accountnumbar;

    cout<<"Enter your Balance : ";
    cin>>balance;

    cout<<"Enter Owner Name : ";
    cin>>ownername;

    BankAccount b1(accountnumbar,balance ,ownername);

    b1.credit(5000);
    b1.debit(2000);
    b1.get();


}