#include<iostream>
using namespace std;

class first
{
    public:
      int pub = 10;

    protected:
      int pro = 20;
      
    private:
      int pri = 30;  
};

class second : public first
{
    // public => public
    // protected => protected
};

class third : protected first
{
    // public => protected
    // protected => protected
};

class forth : private first
{
    // public => private
    // protected => private
};

// public => not secure
// protected => ochho secure
// private => full secure

int main()
{

}