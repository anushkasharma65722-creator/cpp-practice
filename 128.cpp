#include<iostream>
using namespace std;
class father
{
    public:
       int money=5000;
};
class mother
{
    public:
       int house=2;
};
class child:public father ,public mother{
    public:
    void display()
    {
        cout<<"money="<<money<<endl;
        cout<<"House="<<house<<endl;
    }};
        int main()
        {
            child c1;
            c1.display();

        }

    