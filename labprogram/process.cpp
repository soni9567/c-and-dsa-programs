#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
    cout<<"your downlode is start \n";
    
    for(int i=20;i<=100;i=i+20)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }  
        cout<<i<<"%"<<endl;
        Sleep(1000);
    }
}