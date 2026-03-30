#include<iostream>
using namespace std;

int main()
{
    try
    {
        int a;
        int b;
        cout<<"Enter two numbers : ";
        cin>>a>>b;

        if(a == 0)
        {
            throw " number cannot be divided by zero";
        }
        cout<<"result : "<<a/b<<endl;
    }
    catch(const char* msg)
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
        cout<<"you can vote"<<endl;
    }
    catch(int age)
    {
        cout<<"your age is "<<age<<"so you can not vote"<<endl;
       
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
           throw "Password must contain at least one uppercase letter!";   
        }
        cout<<"password validet";
    }
    catch(const char* msg)
    {
        cout<<msg<<endl;
    }
    
    
    

}