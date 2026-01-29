#include<iostream>
using namespace std;
int main()
{
    int a=0,n,r=0;
    cout<<"enter a number : ";
    cin>>n;
    while (n>0)
    {
        r=n%10;
        a = a*10+r;
        n /=10;
    } 
    cout<<" result : "<<a;
    
}