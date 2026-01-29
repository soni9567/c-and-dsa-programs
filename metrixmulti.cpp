#include <iostream>
using namespace std;

int main()
{
    int n,i,j,multi[10][10],a[10][10],b[10][10];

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
    cout<<"\narray matrix :\n ";
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<" "<<endl;
    }
    cout<<"\nenter a second matrix element :";
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cin>>b[i][j];
        }
    }
    cout<<"\narray matrix :\n ";
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<" "<<endl;
    }
    cout<<"\nmultification of two metrix : \n";
    
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            multi[i][j]=a[i][j]*b[i][j];
        }
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<multi[i][j]<<" ";
        }
        cout<<" "<<endl;
    }
}