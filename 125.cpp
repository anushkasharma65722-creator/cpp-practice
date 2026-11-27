#include<iostream>
using namespace std;
class student
{
    protected:
    int marks=85;
};
class result:public student
{
    public:
    void display()
    {
        cout<<"Marks"<<marks;
    }
};
int main()
{
    result r1;
    r1.display();
}