#include<iostream>
using namespace std;

class cafe
{
    private:
      int id;
      string name;
      string type;
      int rate;
      string location;
      int year;
      int quantity;

    public:
      cafe()
      {
        cout<<"Enter cafe id = ";
        cin>>id;

        cout<<"Enter cafe name = ";
        cin>>name;

        cout<<"Enter cafe type(like a rooftop or normal) = ";
        cin>>type;

        if(rate >=1 && rate <= 7)
        {
             cout<<"Enter cafe rate = ";
             cin>>rate;
        }
        else
        {
            this -> rate = 0;
        }

       
        cout<<"Enter cafe location = ";
        cin>>location;

        cout<<"Enter cafe establish year = ";
        cin>>year;

        cout<<"Enter cafe staff quantity = ";
        cin>>quantity;
      }
};

int main()
{
    cafe c1;

}