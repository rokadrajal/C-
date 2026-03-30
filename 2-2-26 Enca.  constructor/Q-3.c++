#include<iostream>
using namespace std;

class cafe
{
    private:
      string name;
      string type;
      int rating;
      string location;
      int establishyear;
      int staffquantity;

    public:
      cafe()
      {
        cout<<"Enter cafe name:";
        cin>>name;

        cout<<"Enter cafe type(like a rooftop or normal):";
        cin>>type;

        if(rating>=1  && rating <=5)
        {
          cout<<"Enter cafe rating(1 star, 2star,.....,5star):";
          cin>>rating;

        }
        else
        {
            cout<<"invalid rating"<<endl;
            this->rating = 0;
        }

        

        cout<<"Enter cafe location:";
        cin>>location;

        cout<<"Enter cafe establish year:";
        cin>>establishyear;

        cout<<"Enter cafe staff quantity:";
        cin>>staffquantity;
        cout<<endl;



      }  

};

int main()
{
    cafe c1;

}