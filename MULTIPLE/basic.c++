#include<iostream>
using namespace std;
 class base_1
 {
    public:
    void b1_fun()
    {
        cout<<"\n it is base 1 class";
    }
 };

 class base_2
 {
    public:
    void b2_fun()
    {
        cout<<"\n it is base 2 class ";
    }
 };

 class derived: public base_1,public base_2 
 {
    public:
    void d1_fun()
    {
        cout<<"\n it is derived class";
    }
 };

 int main()
 {
    class derived d;
    d.b1_fun();
    d.b2_fun();
    d.d1_fun();
 }