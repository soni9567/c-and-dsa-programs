#include<iostream>
using namespace std;
class A
{
    public:
    A(int a,int b)
    {
        int c;
        c=a+b;
        cout<<"this is Argument constructor : "<<c;
    }
};
int main()
{
    A obj(5,7);
    return 0;
}