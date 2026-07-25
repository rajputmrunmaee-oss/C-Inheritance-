#include<iostream>
using namespace std;

class grand_p
{
    public:
    int g_age=75;
    void fun()
    {
        cout<<"\n this is grand parent function";
    }
};

class parent: public grand_p
{
    public:
    int p_age=48;
    void fun()
    {
        cout<<"\n this is parent function";
    }
};

class child :public  parent
{
    public:
    int c_age =21;
    void fun()
    {
        cout<<"\n this is child function";
    }
};

int main()
{
    class child c;

    cout<<"\n-------fun----------";
    c.grand_p::fun();
    c.parent::fun();
    c.fun();
    
    cout<<"\n-------age-----------";
    cout<<"\n grand_p age :- "<<c.g_age;
    cout<<"\n parent age :- "<<c.p_age;
    cout<<"\n child age :- "<<c.c_age;
}