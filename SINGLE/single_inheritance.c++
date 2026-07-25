// create base and derived class and print data in main function

#include<iostream>
using namespace std;
class parent
{
    public:
    int n1=20;
};
class child : public parent
{
    public:
    int n2 =10;
};

int main()
{
    class child c;
    cout<<"\n----------output-----------";
    cout<<"\n n1 = "<<c.n1;
    cout<<"\n n2 = "<<c.n2;
}
