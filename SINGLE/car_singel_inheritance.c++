#include<iostream>
using namespace std;

class car
{
    private:
        string name;

    protected:
        int price;
        string car_no;

        void set_name()
        {
            cout << "\n enter car name :- ";
            cin >> name;
        }

        void show_name()
        {
            cout << "\n car name :- " << name;
        }

    public:
        string car_brand;
};

class data_accept : public car
{
    public:
        void set_car_info()
        {
            cout << "\n enter car info:-";
            cout << "\n car brand :- ";
            cin >> car_brand;

            set_name();   // protected member function

            cout << "\n car price :- ";
            cin >> price;

            cout << "\n car no :- ";
            cin >> car_no;
        }

        void display()
        {
            cout << "\n\n==== Car Details ====";
            cout << "\n car brand :- " << car_brand;
            show_name();  // display private name via protected function
            cout << "\n car price :- " << price;
            cout << "\n car no :- " << car_no;
        }
};

int main()
{
    data_accept a;

    a.set_car_info();
    a.display();

    return 0;
}
