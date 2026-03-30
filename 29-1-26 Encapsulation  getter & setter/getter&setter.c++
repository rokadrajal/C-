#include<iostream>
using namespace std;


// Data Encapsulation => data hiding , data security
class bank
{
    private:
      int accountbalance;
      int pin = 2712;

    public:

    //   SETTER
      void setbalance(int accountbalance, int pin)
      {
        if(pin == this->pin )
        {
            this -> accountbalance = accountbalance;
            cout<<"Account balance updated successfully!"<<endl;

        }
        else
        {
            cout<<"Invalid pin"<<endl;
        }

      }  

    // GETTER
      void getbalance(int pin)
      {
        if(pin = this->pin)
        {
            cout<<"Account balance = "<<this->accountbalance;
        }

      }


};

int main()
{
    bank b1;
    int pin;
    int balance;

    cout<<"Enter your bank account pin:";
    cin>>pin;

    cout<<"Enter amount:";
    cin>>balance;

    b1.setbalance(balance,pin);
    b1.getbalance(pin);

}