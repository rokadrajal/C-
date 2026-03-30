#include<iostream>
using namespace std;

class companies
{
    private:
      int id;
      string name;
      int staffquantity;
      int revenue;
      int importrawdiamonds;
      int exportdiamonds;
      string ceoname;

    public:
      companies(int id, string name,int staffquantity,int revenue,int importrawdiamonds,int exportdiamonds, string ceoname)
      {
        this->id = id;
        this->name= name;
        this->staffquantity = staffquantity;
        this->revenue = revenue;
        this->importrawdiamonds = importrawdiamonds;
        this->exportdiamonds = exportdiamonds;
        this->ceoname= ceoname;

      }  

      void getdiamonds()
      {
        cout<<"companie id :"<<this->id<<endl;
        cout<<"companie name :"<<this->name<<endl;
        cout<<"companie stff quantity :"<<this->staffquantity<<endl;
        cout<<"companie revenue :"<<this->revenue<<endl;
        cout<<"companie import raw diamonds :"<<this->importrawdiamonds<<endl;
        cout<<"companie  export diamonds :"<<this->exportdiamonds<<endl;
        cout<<"companie CEO name :"<<this->ceoname<<endl;

      }
};


int main()
{
    int size;
    cout<<"Enter of array size:";
    cin>>size;

    int id;
    string name;
    int staffquantity;
    int revenue;
    int importrawdiamonds;
    int exportdiamonds;
    string ceoname;


    companies* companie[size];

    for(int i=0; i<size; i++)
    {
        cout<<"Enter company id:";
        cin>>id;

        cout<<"Enter company name:";
        cin>>name;
        cout<<"Enter company staff quantity:";
        cin>>staffquantity;

        cout<<"Enter company revenue:";
        cin>>revenue;

        cout<<"Enter company import raw diamonds:";
        cin>>importrawdiamonds;

        cout<<"Enter company export diamonds:";
        cin>>exportdiamonds;

        cout<<"Enter company CEO name:";
        cin>>ceoname;
        cout<<endl<<endl;

        companie[i] = new companies(id,name,staffquantity,revenue,importrawdiamonds,exportdiamonds,ceoname);

    }

    cout<<"======== Display all companies ========"<<endl;

    for(int i=0; i<size; i++)
    {
      companie[i]->getdiamonds();

    }
   
    

}