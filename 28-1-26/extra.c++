#include<iostream>
using namespace std;

class details
{
    public:
      string name;
      int age;
      string cource;
      int std;

    void one()
    {
        cout<<"Enter your name:";
        cin>>name;
        cout<<name<<endl;

        cout<<"Enter your age:";
        cin>>age;
        cout<<age<<endl;

        cout<<"Enter your cource:";
        cin>>cource;
        cout<<cource<<endl;

        cout<<"Enter your standerd:";
        cin>>std;
        cout<<std<<endl;
    }
};

int main()
{
    details d1;
    details d2;

    d1.one();
    d2.one();

}