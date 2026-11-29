#include<iostream>
using namespace std;
class Area
{
    public:
    int length=10;
    int breadth=5;
    void showArea()
    {
        cout<<"Area="<<length*breadth<<endl;
    }
};
class Perimeter
{
    public:
    int l=10;
    int b=5;
    void showPerimeter()
    {
        cout<<"Perimeter="<<2*(l+b)<<endl;
    }
};
class Rectangle:public Area,public Perimeter{
    public:
    void display()
    {
        showArea();
        showPerimeter();
    }
};
int main()
{
    Rectangle r1;
    r1.display();
}