#include<iostream>
using namespace std;
class ATM
{
  private:
  int pin=1234;
  public:
  void checkPin()
  {
    cout<<"PIN"<<pin;
  }
};
int main()
{
    ATM a1;
    a1.checkPin();
    return 0;
}