#include<iostream>
using namespace std;

int main()
{
    int first;
    cout<<"Enter the first number:";
    cin>>first;
    cout<<endl;
    
    int second;
    cout<<"Enter the second number:";
    cin>>second;
    cout<<endl;

    cout<<"The array is:";
    for(int i=first; i<=second; i++)
    {
        if(i%4 == 0)
        {
            cout<<i<<",";
        }
    }

}