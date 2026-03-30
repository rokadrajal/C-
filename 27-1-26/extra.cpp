#include<iostream>
using namespace std;

int main()
{
    for(int i=0; i<=5; i++)
    {
        cout<<i<<" ";
    }
    cout<<endl;

    for(int i=0; i<=5; i++)
    {
        if(i == 4)
        {
            break;
        }
        cout<<i<<" ";
    }
    cout<<endl;


    for(int i=0; i<=5; i++)
    {
        if(i == 1 || i == 5)
        {
            continue;
        }
        cout<<i<<" ";
    }
    cout<<endl;

    int i=1;
    while(i<=10){
        cout<<i<<" ";
        i++;
    }
    cout<<endl;

    int g=1;
    while(g<=10){
        if(g == 4){
            break;
        }
        cout<<g<<" ";
        g++;
    }
    cout<<endl;

    int j=21;
    do{
        cout<<j<<" ";
        j++;
    }while(j<=30);
    cout<<endl;


    for(int i=1; i<=5; i++)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }

    for(int i=1; i<=5; i++)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    } 

    for(int i=5; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    cout<<endl;

    for(int i=1; i<=5; i++)
    {
        for(int j=i; j>=1; j--)
        {
            cout<<j;
        }
        cout<<endl;
    }

    for(int i=5; i>=1; i--)
    {
        for(int j=i; j>=1; j--)
        {
            cout<<j;
        }
        cout<<endl;
    }
    cout<<endl;


    for(int i=1; i<=5; i++)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    } 

    for(int i=1; i<=5; i++)
    {
        for(int s=1; s<=5-i; s++)
        {
            cout<<" ";
        }
        for(int j=1; j<=i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    } 
   
    for(int i=5; i>=1; i--)
    {
        for(int s=1; s<=5-i; s++)
        {
            cout<<" ";
        }
        for(int j=1; j<=i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    } 
   
    for(int i=1; i<=5; i++)
    {
        for(int s=1; s<=5-i; s++)
        {
            cout<<" ";
        }
        for(int j=i; j>=1; j--)
        {
            cout<<j;
        }
        cout<<endl;
    } 
   
    for(int i=5; i>=1; i--)
    {
        for(int s=1; s<=5-i; s++)
        {
            cout<<" ";
        }
        for(int j=i; j>=1; j--)
        {
            cout<<j;
        }
        cout<<endl;
    } 
   
   
    for(int i=1; i<=5; i++)
    {
        for(int s=1; s<=5-i; s++)
        {
            cout<<" ";
        }
        for(int j=1; j<=i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    }

    for(int i=5; i>=1; i--)
    {
        for(int s=1; s<=5-i; s++)
        {
            cout<<" ";
        }
        for(int j=1; j<=i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    } 
   
    for(int i=1; i<=9; i+=2)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;

        if(i<9){
            for(int q=1; q<=i+1; q++)
        {
            cout<<"@"<<" ";
        }
        cout<<endl;

        }
        
    } 

    cout<<"T E C H W A R 2 6 "<<endl;


    for(int i=1; i<=9; i++)
    {
        for(int j=i; j<=9; j++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }

    for(int i=1; i<=5; i++)
    {
        for(int j=i; j<=5; j++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }
   

}