#include<iostream>
using namespace std;
class student
{
    public:
    int rollno=101;
};
class Exam
{
    public:
    int marks=90;
};
class Result:public student,public Exam
{
    public:
    void display()
    {
        cout<<"Roll no:"<<rollno;
        cout<<"marks"<<marks;
    }
};
int main()
{
    Result r1;
    r1.display();
    
}