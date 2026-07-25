#include<iostream>
using namespace std;

class base_1
{
    public:
    void myfun()
    {
        cout<<"\n 1 same function name";
    }
};

class base_2
{
    public:
    void myfun()
    {
        cout<<"\n 2 same function name";
    }
};

class derived:public base_1,public base_2
{
    public:
    void d_fun()
    {
        cout<<"\n 3 same function name";
    }
};

int main()
{
    class derived d;
    d.base_1::myfun();
    d.base_2::myfun();
    d.d_fun();
}