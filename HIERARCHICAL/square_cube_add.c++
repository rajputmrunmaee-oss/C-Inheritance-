// #include<iostream>
// using namespace std;

// class value
// {
//     public:
//     int n1,n2;
// };

// class square : public value
// {
//     public:
//     int sqr1_return()
//     {
//         return n1*n1;
//     }
//     int sqr2_return()
//     {
//         return n2*n2;
//     }
// };

// class cube :public value
// {
//     public:
//     int cub1_return ()
//     {
//       return n1*n1*n1;
//     }
//     int cub2_return ()
//     {
//         return n2*n2*n2;
//     }
// };

// class add :public value
// {
//     public:
//    int add_return ()
//    {
//     return n1+n2;
//    }
// };

// int main()
// {
//     square s;
//     cube c;
//     add a;

//     cout<<"\n enter 2 no for square :- ";
//     cin>>s.n1>>s.n2;
 
//     cout<<"\n------------suare-------------";
//     cout<<"\n square of "<<s.n1<<" is :- "<<s.sqr1_return();
//     cout<<"\n square od "<<s.n2<<" is :- "<<s.sqr2_return ();

//     cout<<"\n\n enter 2 no for cube :- ";
//     cin>>c.n1>>c.n2;

//     cout<<"\n--------------cube-----------------";
//     cout<<"\n cube of "<<c.n1<<" is :-"<<c.cub1_return();
//     cout<<"\n cube of "<<c.n2<<" is :-"<<c.cub2_return();

//     cout<<"\n\n enter 2 no for  :- ";
//     cin>>a.n1>>a.n2;

//     cout<<"\n--------------addition-----------------";
//     cout<<"\n addition of "<<a.n1<<" + "<<a.n2<<" is :- "<<a.add_return();
// }

// 2nd step 

#include<iostream>
using namespace std;

class value
{
    public:
    int n1,n2;
};

class square : public value
{
    public:
    int sqr1_return()
    {
        return n1*n1;
    }
    int sqr2_return()
    {
        return n2*n2;
    }
};

class cube :public value
{
    public:
    int cub1_return ()
    {
      return n1*n1*n1;
    }
    int cub2_return ()
    {
        return n2*n2*n2;
    }
};

class add :public value
{
    public:
   int add_return ()
   {
    return n1+n2;
   }
};

int main()
{
    square s;
    cube c;
    add a;

    cout<<"\n enter 2 no for square :- ";
    cin>>s.n1>>s.n2;

    c.n1=s.n1;
    c.n2=s.n2;
    a.n1=s.n1;
    a.n2=s.n2;
 
    cout<<"\n------------suare-------------";
    cout<<"\n square of "<<s.n1<<" is :- "<<s.sqr1_return();
    cout<<"\n square od "<<s.n2<<" is :- "<<s.sqr2_return ();


    cout<<"\n--------------cube-----------------";
    cout<<"\n cube of "<<c.n1<<" is :-"<<c.cub1_return();
    cout<<"\n cube of "<<c.n2<<" is :-"<<c.cub2_return();

    
    cout<<"\n--------------addition-----------------";
    cout<<"\n addition of "<<a.n1<<" + "<<a.n2<<" is :- "<<a.add_return();
}