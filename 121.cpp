#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
};
class student:public person{
    public:
    int rollno;
};
int main()
{
    student s1;
    s1.rollno=101;
    s1.name="ashi";
    s1.age=18;
    cout<<s1.age<<endl;
    cout<<s1.name<<endl;
    cout<<s1.rollno<<endl;

}