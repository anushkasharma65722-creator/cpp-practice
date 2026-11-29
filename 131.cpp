
#include<iostream>
using namespace std;

class Employee
{
    public:
        int id;
        string name;

        void input()
        {
            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> name;
        }
};

class Salary
{
    public:
        int basic = 20000;
        int bonus = 5000;
};

class Details : public Employee, public Salary
{
    public:
        void display()
        {
            cout << "ID = " << id << endl;
            cout << "Name = " << name << endl;
            cout << "Basic Salary = " << basic << endl;
            cout << "Bonus = " << bonus << endl;
            cout << "Total = " << basic + bonus;
        }
};

int main()
{
    Details d1;

    d1.input();
    d1.display();

    return 0;
}
