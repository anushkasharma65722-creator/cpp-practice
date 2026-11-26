#include<iostream>
using namespace std;
class person{
    public:
       string name;
       protected:
       int age=20;
       private:
       int pass=2025;
       public:
       int getpass(){
        return pass;
       }
};
class student:public person{
    public:
    int rollno;
    void show(){
        cout<<age;
    }
    void display()
    {
        cout<<"getpass()";
    }
};
int main(){
    student s1;
    s1.rollno=101;
    s1.name="ASHI";
    cout<<s1.rollno<<endl;
    cout<<s1.name<<endl;
    s1.show();
    s1.display();
}