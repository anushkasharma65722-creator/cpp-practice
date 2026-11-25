#include<iostream>
using namespace std;
class student
{
    public:
    int marks;
    student()
    {
        marks=0;
        cout<<"Default constructor called"<<endl;
    }
    student(int m)
    {
        marks=m;
        cout<<"Parameterized constructor called"<<endl;
    }
    void display(){
        cout<<"Marks="<<marks<<endl;
    }
};
int main()
{
    int m;
    student s1;
    s1.display();
    cout<<"Enter marks:";
    cin>>m;
    student s2(m);
    s2.display();
    student s3(s2);
    s3.display();

}