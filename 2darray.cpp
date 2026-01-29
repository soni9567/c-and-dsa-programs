#include<iostream>
using namespace std;
int main()
{
    int n,i,j,a1[10][10];
    cout<<"enter a array length : ";
    cin>>n;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<"enter a ALL Element of array :";
             cin>>a1[i][j];
        }
    }
    cout<<"array matrix : \n";
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<a1[i][j]<<" ";
        }
        cout<<"\n";
    }
}
