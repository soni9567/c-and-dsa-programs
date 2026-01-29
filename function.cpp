#include<iostream>
using namespace std;
int fun()
{
    cout<<"this is a function with no parameters \n";
}
int fun(int a, int b)
{
    int n,m;
    n=a;
    m=b;
    cout<<"m ="<<n+m;
}
int main()
{
    fun();
    fun(3,4);
}