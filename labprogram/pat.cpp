#include<iostream>
#include<winbase.h>
using namespace std;
int main()
{
    int n,i,p=0,w=5,d=1;
    // cout<<"enter a size :";
    // cin>>n;
    
    while(true)
    {
        for(i=0;i<p;i++)
        {
            cout<<" ";
            cout<<"o";
        }
        Sleep(100);
        p=p+d;
        if(w>=p)
        {
            d++;
        }else
        {
            d--;
        }
        cout<<endl;
    }
}