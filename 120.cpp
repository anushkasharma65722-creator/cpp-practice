#include<iostream>
using namespace std;
class student
{  
    public:
    int marks;
    int age;
    student(int m,int a)
    {
        marks=m;
        age=a;
    }
    student(student &s)
    {
        marks=s.marks;
        age=s.age;
    }
    student(student &s,int x)
    {
        marks=s.marks;
        age=x;
    }
    void display()
    {
        cout<<"Marks="<<marks<<endl;
        cout<<"Age="<<age<<endl;
    }
};
int main()
{
    Student s1(90, 18);
    Student s2(s1);       // First copy constructor
    Student s3(s1, 20);   // Second copy constructor
    cout << "First Object:" << endl;
    s1.display();
    cout << "\nSecond Object:" << endl;
    s2.display();

}
