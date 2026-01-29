#include<iostream>
using namespace std;

class xyz
{
    int a;
    public:
    int fun()
    {
        a=20;
        cout<<a;
    }
    int fun(int n)
    {
        cout<<"\n"<<n;
    }
};
class abc : public xyz
{
    int x;
    public:
    int fun2()
    {
        cout<<"\n";
        cout<<"this is class abc and this is member function of class abc ";
    }
};
int main()
{
    abc obj2;
    obj2.fun();
    obj2.fun(5);
    obj2.fun2();

}