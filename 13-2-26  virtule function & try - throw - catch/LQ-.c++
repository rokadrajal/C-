#include<iostream>
using namespace std;


int main()
{
    try
    {
        int a;
        int b;

        cout<<"Enter two number";
        cin>>a>>b;

        if(b == 0)
        {
            throw "Division by zero is not allowed";
        }
        cout<<"Result : "<<a/b<<endl;

    }
    catch(const char * msg)
    {
        cout<<msg<<endl;
    }

    try
    {
        int age;
        cout<<"Enter your age : ";
        cin>>age;

        if(age < 18)
        {
            throw age;
        }
        cout<<"you are eligible to vote"<<endl;
    }
    catch(int msg)
    {
        cout<<"your age is"<<""<<msg<<""<<"not eligible to vote"<<endl;
    }

    try
    {
        string password;
        cout<<"Enter your password : ";
        cin>>password;

        bool hasupper = false;

        for(int i=0; i<password.length(); i++)
        {
            if(isupper(password[i]))
            {
                hasupper = true;
                break;

            }
        }

        if(!hasupper)
        {
            throw "Error: Password must contain at least one uppercase letter!";
        }
        cout<<"password is valid";
    }
    catch(const char* msg)
    {
       cout<<msg<<endl;
    }
    
    
    

}