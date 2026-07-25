#include<iostream>
using namespace std;
class A
{
    public:
    void A_fun()
    {
        cout<<"\n This is A class function";
    }
};

class B:public A
{
    public:
    void B_fun()
    {
        cout<<"\n This is B class function";
    }
};

class C
{
    public:
    void C_fun()
    {
        cout<<"\n This is C class function";
    }
};

class D : public B,public C
{
    public:
    void D_fun()
    {
        cout<<"\n This is D class function";
    }
};

int main()
{
    class D d;
    d.A_fun();
    d.B_fun();
    d.C_fun();
    d.D_fun();
}