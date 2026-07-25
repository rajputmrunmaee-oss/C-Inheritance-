#include<iostream>
using namespace std;

class base
{
    public:

    void myfun()
    {
        cout<<"\n this is base class function";
    }
    int n1 =10;
};

class derived : public base{
    public:
    void myfun()
    {
        cout<<"\n this is derived class function";
    }
    int val=100;
};

int main()
{
    class derived d;
    d.myfun();
    d.base::myfun(); // 1st method 

    class base *ptr;  //  2nd method
    ptr=&d;
    ptr->myfun();
}