#include<iostream>
using namespace std;

class base
{
    public:
    void base_fun()
    {
        cout<<"\n this is base class function";
    }
};

class derived_1 : public base
{
    public:
    void d1_fun()
    {
        cout<<"\n this is 1st derived class function";
    }
};

class derived_2: public base
{
    public:
    void d2_fun()
    {
        cout<<"\n this is 2nd derived class function";
    }
};

class derived_3  :public base
{
    public:
    void d3_fun()
    {
        cout<<"\n this is 3rd derived class function";
    }
};

int main()
{
    class derived_3 d3;
    class derived_2 d2;
    class derived_1 d1;

    d1.base_fun();
    d1.d1_fun();
    d2.d2_fun();
    d3.d3_fun();
    
}