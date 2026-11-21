#include<iostream>
using namespace std;
class Area
{
    public:
    void calculate(int side)
    {
        cout<<"Square Area"<<side*side<<endl;
    }
    void calculate(int l,int b)
    {
        cout<<"Rectangle Area="<<l*b<<endl;
    }
    void calculate(float r)
    {
        cout<<"area is"<<3.14*r*r<<endl;
    }
};
int main()
{
    Area a;
    a.calculate(5);
    a.calculate(5,4);
    a.calculate(2.5f);

}
