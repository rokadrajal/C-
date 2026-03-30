#include<iostream>
using namespace std;

class BankAccount
{
  private:
    int accountNumber;
    string accountHolderName;
    double balance;

  public:
    BankAccount(int accountNumber , string accountHolderName , double balance)
    {
      this->accountNumber = accountNumber;
      this->accountHolderName = accountHolderName;
      this->balance = balance;

    }  

    void deposit(double amount)
    {
      try
      {
        if(amount <= 0)
        {
          throw "Invalid deposit amount";
        }

        balance = balance + amount;
        cout<<"Deposit successfull !"<<endl;

      }

      catch (const char* msg)
      {
        cout<<"Exception : "<<msg<<endl;
      }
       

  }

  void withdrawal(double amount)
  {
    try
    {
      if(amount <= 0)
      {
        throw "Invalid withdrawal amount";
      }

      if(amount > balance)
      {
        throw "Insufficient balance";
      }

      balance = balance - amount;
      cout<<"withdrawal successfull !"<<endl;

    }

    catch (const char* msg)
    {
      cout<<"Exception : "<<msg<<endl;
    }
        
  }

  void Displayaccount()
  {
    cout<<"Account Number : "<<accountNumber<<endl;
    cout<<"Account Holder Name : "<<accountHolderName<<endl;
    cout<<"Balance : "<<balance<<endl;
  }


};


int main()
{
  int accountNumber;
  string accountHolderName;
  double balance;


  cout<<"Account Number : ";
  cin>>accountNumber;

  cout<<"Accunt Holder Name : ";
  cin>>accountHolderName;

  cout<<"Balance : ";
  cin>>balance;

    
   
  BankAccount b1(accountNumber,accountHolderName,balance);


  double amount;
  int choice;

  do
  {
    cout<<endl;
    cout<<"====== Bank Manu ======"<<endl;
    cout<<"1. Deposit"<<endl;
    cout<<"2. Withdrawal"<<endl;
    cout<<"3. Dispaly Account"<<endl;
    cout<<"4. Exit"<<endl;
    cout<<endl<<"Enter your choice : ";
    cin>>choice;
    
    switch(choice)
    {
      case 1:
        cout<<"Enter Deposit amount : ";
        cin>>amount;
        b1.deposit(amount);
        break;

      case 2:
        cout<<"Enter Withdrawal amount : ";
        cin>>amount;
        b1.withdrawal(amount);
        break;

      case 3:
        b1.Displayaccount();
        break;

      case 4:
        cout<<"exit program ..."<<endl;
        break;
          
      default:
        cout<<"invalid choice ..."<<endl;  

    }

  }while(choice != 4);

}