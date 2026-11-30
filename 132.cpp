#include<iostream>
using namespace std;
class person
{
    public:
    string name="Ashi";
};
class student:public person
{
    public:
    int rollno=101;
};
class Result:public student{
    public:
    int marks=90;

    void display()
    {
        cout<<"Name"<<name<<endl;
        cout<<"Roll No"<<rollno<<endl;
        cout<<"Marks"<<marks<<endl;
    }
};
int main()
{
    Result r1;
    r1.display();
}