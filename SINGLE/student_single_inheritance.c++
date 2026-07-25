#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    int roll_no;
    
    protected:
    int s1,s2,s3,s4,s5;
};

class per : public student
{
    public:
    void set_mark ()
    {
        cout<<"\n enter 5 sub marks :-";
        cin>>s1>>s2>>s3>>s4>>s5;
    }
    void student_per()
    {
         double total=s1+s2+s3+s4+s5;
        double per =(total/500)*100;

        cout<<"\n name ="<<name;
        cout<<"\n roll no = "<<roll_no;
        cout<<"\n total = "<<total;
        cout<<"\n percentage = "<<per;
    }
};

int main()
{
    class per p;
    cout<<"\n enter student info:-";
    cout<<"\n enter name :- ";
    cin>>p.name;
    cout<<"\n enter roll no :-";
    cin>>p.roll_no;

     p.set_mark();
     p.student_per();


}