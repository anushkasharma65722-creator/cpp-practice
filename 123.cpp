#include<iostream>
using namespace std;
class person
{
    private:
    int age=70;
     public:
    int getage(){
        return age;
    }
    void display()
    {
        cout<<getage();
    }
};

   
int main()
{
    person p1;
    p1.display();
}