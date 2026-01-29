#include<iostream>
using namespace std;

int main()
{
    int i,n;
    bool flag=false;
    cout<<"enter number : ";
    cin>>n;
    for(i=2;i<=n;i++)
    {    
      for(int j=2;j<i;j++){
        if(i%j==0)
        { flag=false; break;}
        else flag=true;
      }
      if(flag)cout<<i<<" ";
    }
}