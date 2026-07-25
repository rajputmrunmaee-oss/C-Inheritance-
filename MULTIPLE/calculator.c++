#include<iostream>
using namespace std;

class add
{
    protected:
    int a_n1,a_n2;

    void A_data()
    {
        cout<<"\n enter 2 no for addition :-";
        cin>>a_n1>>a_n2;
    }
    int add_op()
    {
        return a_n1+a_n2;
    }
};
class sub
{
    protected:

    int s_n1,s_n2;
    void S_data()
    {
        cout<<"\n enter 2 no :- ";
        cin>>s_n1>>s_n2;
    }
    int sub_op()
    {
        return s_n1-s_n2;
    }
};
class mul
{
    protected:

    int m_n1,m_n2;
    void M_data()
    {
        cout<<"\n enter 2 no :- ";
        cin>>m_n1,m_n2;
    }
    int mul_op()
    {
        return m_n1*m_n2;
    }
};
class div
{
    protected:

    double d_n1,d_n2;
    void D_data()
    {
        cout<<"\n enter 2 no :- ";
        cin>>d_n1>>d_n2;
    }
    int d_op()
    {
        return d_n1/d_n2;
    }
};

class data :public add,public sub,public mul ,public div
{
    public:
    void start_op()
    {
        cout<<"\n enter 1 =addition ";
        cout<<"\n enter 2 =substraction ";
        cout<<"\n enter 3 =multiplication ";
        cout<<"\n enter 4 =division ";

        int o;
        cout<<"\n enter your choice :- ";
        cin>>o;

        if(o==1)
        {
            A_data();
            cout<<"\n Addition = "<<add_op();
        }
        else if(o==2)
        {
            S_data();
            cout<<"\n Substraction = "<<sub_op();
        }
        else if(o==3)
        {
            M_data();
            cout<<"\n Multiplication = "<<mul_op();
        }
        else if(0==4)
        {
            D_data();
            cout<<"\n Division = "<<d_op();
        }
        else cout<<"\n Invalid Input";
    }
};

int main()
{
    class data d;
    d.start_op();
}