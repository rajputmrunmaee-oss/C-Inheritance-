#include<iostream>
using namespace std;

int myfun(int n1)
{
    cout<<"\n value of int is :- "<<n1;
}

double myfun(double val)
{
    cout<<"\n value of double is :- "<<val;
}

void myfun(string text)
{
    cout<<"\n value of string is :- "<<text;
}

char myfun(char ch)
{
    cout<<"\n value of char is :- "<<ch;
}

int main()
{
    myfun(10);
    myfun(12.56);
    myfun("mrunmaee");
    myfun('*'); 
}