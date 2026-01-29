#include<iostream>
using namespace std;

int main()
{
    int i,n;
    int flag=0;
    cout<<"enter number : ";
    cin>>n;
    for(i=2;i<=n;i++)
    {    
      for(int j=2;j<i;j++){
        if(i%j==0)
        { flag=0; break;}
        else flag=1;
      }
      if(flag)cout<<i<<" ";
    }
}