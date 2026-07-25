#include<iostream>
using namespace std;

class A 
{
    protected:
    int n1,n2;
};
class B :public  A
{
    protected:
    int add()
    {
        return n1+n2;
    }
};
class display: public B
{
    public:
   void start()
   {
    cout<<"\n enetr 2 no:-";
    cin>>n1>>n2;

    cout<<"\n-----------output-----------";
    cout<<"\n resilt is = "<<add();
   }
};

int main()
{
    class display d;
    d.start();
}