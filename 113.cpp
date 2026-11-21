#include<iostream>
using namespace std;
class Father {
    public:
    void show()
    {
        cout<<"This is Father class"<<endl;
    }
};
class son:public Father
{
    public:
    void display()
    {
        cout<<"This is son class"<<endl;
    }
};
int main()
{
    son s;
    s.show();
    s.display();
}