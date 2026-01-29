#include<iostream>
#include<winbase.h>
using namespace std;
int main()
{
    int n,i,j;
    cout<<"enter a size :";
    cin>>n;
    for(i=0;i<n;i++)
    {   
        Sleep(500);
        
        for(j=0;j<i;j++)
        {
            cout<<" ";
        }   

        cout<<"O";
        cout<<"\n";    
    }


       for(i=0;i<n;i++)
    {   
        Sleep(500);
        
        for(j=n-1;j>i;j--)
        {
            cout<<" ";
        }   

        cout<<"O";
        cout<<"\n";    
    }
}