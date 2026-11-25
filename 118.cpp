#include<iostream>
using namespace std;
class student
{
    public:
    int marks;

    void input()
    {
        cout<<"enter marks:";
        cin>>marks;
    }
    void display(student s)
    {
        cout<<"Marks="<<s.marks;
    }
};
int main()
{
    student s1,s2;
    s1.input();
    s2.display(s1);
}