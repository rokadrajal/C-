#include<iostream>
using namespace std;

class hotel
{
    private:
      int id;
      string name;
      string type;
      int rating;
      string location;
      int year;
      int staffquantity;
      int roomquantity;

    public:
      void setinformation(int id, string name, string type, int rating, string location, int year, int staffquantity, int roomquantity)
      {
        this->id = id;
        this->name = name;
        this->type = type;

        if(rating >=1 && rating <=7)
        {
           this->rating = rating;
           
        }
        else
        {
          cout<<"invalid rating..."<<endl;
          this->rating = 0;
        }
       
        this->location = location;
        this->year = year;
        this->staffquantity = staffquantity;
        this->roomquantity = roomquantity;

      }  

      void getinformation()
      {
        cout<<"Hotel id :"<<this->id<<endl;
        cout<<"Hotel name :"<<this->name<<endl;
        cout<<"Hotel type(like hotel and motel) :"<<this->type<<endl;
        cout<<"Hotel rating (1 star ,2star.....,7star) :"<<this->rating<<endl;
        cout<<"Hotel location :"<<this->location<<endl;
        cout<<"Hotel establish year :"<<this->year<<endl;
        cout<<"Hotel staff quantity :"<<this->staffquantity<<endl;
        cout<<"Hotel room quantity :"<<this->roomquantity<<endl;
      }
};

int main()
{
    int size;
    cout<<"Enter of array size:";
    cin>>size;
    hotel h1[size];

    int id;
    string name;
    string type;
    int rating;
    string location;
    int year;
    int staffquantity;
    int roomquantity;

    for(int i=0; i<size; i++)
    {

      cout<<"hotel"<<" "<<i+1<<" "<<"information"<<endl;

      cout<<"Enter id:";
      cin>>id;

      cout<<"Enter name:";
      cin>>name;

      cout<<"Enter hotel type:";
      cin>>type;

      cout<<"Enter rating:";
      cin>>rating;

      cout<<"Enter location:";
      cin>>location;

      cout<<"Enter establish year:";
      cin>>year;

      cout<<"Enter staff quantity:";
      cin>>staffquantity;

      cout<<"Enter room quantity:";
      cin>>roomquantity;
      cout<<endl<<endl;

      h1[i].setinformation(id,name,type,rating,location,year,staffquantity,roomquantity);

    }

    cout<<"===========hotel information==========="<<endl;

    for(int i=0; i<size; i++)
    {
      h1[i].getinformation();
    }


}