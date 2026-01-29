#include <iostream>
using namespace std;

int main()
{
    int n,i,j,a[10][10],transpose[10][10];

    cout<<"enter a array size : ";
    cin>>n;
    cout<<"\nenter a matrix element :";
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<"\narray matrix :\n";
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            transpose[j][i]=a[i][j];
        }
    }
    cout<<"\ntranspose of matrix :\n";

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<transpose[i][j]<<" ";
        }
        cout<<endl;
    }
        
}