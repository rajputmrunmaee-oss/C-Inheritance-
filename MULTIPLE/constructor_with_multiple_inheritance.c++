#include<iostream>
using namespace std;

class name
{
    public:
    string My_Name = "Mrunmaee";
    name()
    {
        cout<<"\n My Name is :- "<<My_Name;
    }
};

class roll_no
{
    public:
    int n=12;
    roll_no()
    {
        cout<<"\n my roll no is :- "<<n;
    }
};

class per :public name,public roll_no
{
    public:
    double p=99.90;
    per()
    {
        cout<<"\n my percentage is :- "<<p;
    }
};

int main()
{
    class per p;
    
}