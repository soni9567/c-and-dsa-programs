#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
    for(int i=5;i>=1;i--)
    {
        cout<<i<<endl;
        Sleep(1000);
        if(i==3)
        {
            system("pause");
        }
        if(i==1)
        {
            cout<<"rocket launch";
        }
    }
}