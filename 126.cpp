#include<iostream>
using namespace std;
class Employee
{
    public:
    int id;
    string name;
};
int main()
{
    Employee e1;
    e1.id=101;
    e1.name="Ashi";
    cout<<e1.id<<endl;
    cout<<e1.name;
}