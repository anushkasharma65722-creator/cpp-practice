#include<iostream>
using namespace std;
class Animal
{
    protected:
    string sound="Bark";
};
{
class Dog:public Animal
public:
void display()
{
    cout<<sound;
}
};
int main()
{
    Dog d1;
    d1.display();
}